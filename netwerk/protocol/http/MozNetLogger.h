/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

#ifndef mozilla_net_MozNetLogger_h
#define mozilla_net_MozNetLogger_h

#include "nsStringFwd.h"

namespace mozilla::net {

void SetMozNetLoggerConfigPath(const nsAString& aPath);

}  // namespace mozilla::net

#endif  // mozilla_net_MozNetLogger_h
