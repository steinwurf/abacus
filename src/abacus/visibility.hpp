// Copyright (c) Steinwurf ApS 2020.
// All Rights Reserved
//
// Distributed under the "BSD License". See the accompanying LICENSE.rst file.

#pragma once

#include "protobuf/metrics.pb.h"
#include "version.hpp"

namespace abacus
{
inline namespace STEINWURF_ABACUS_VERSION
{
/// Whether a metric is part of the published interface. Dashboards and
/// exporters that must not break should only read published metrics.
enum class visibility
{
    /// The metric may change or disappear in any release. This is the
    /// default, also for metadata written by older versions.
    internal = abacus::protobuf::INTERNAL,
    /// The metric is kept stable: renaming, removing or changing its meaning
    /// is a breaking change.
    published = abacus::protobuf::PUBLISHED
};
}
}
