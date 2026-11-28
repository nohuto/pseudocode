/*
 * XREFs of ??_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801534B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x180188520 (--1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *__fastcall Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern::`vector deleting destructor'(
        Microsoft::Diagnostics::DeviceNamePrivacyGuardPattern *this,
        char a2)
{
  Microsoft::Diagnostics::UserNamePrivacyGuardPattern::~UserNamePrivacyGuardPattern(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
