/*
 * XREFs of ??_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019EB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019EB7C (--1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
