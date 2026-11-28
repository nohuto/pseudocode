/*
 * XREFs of ??_EIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DF230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DF174 (--1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IpAddressPrivacyGuardPattern *__fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::`vector deleting destructor'(
        Microsoft::Diagnostics::IpAddressPrivacyGuardPattern *this,
        char a2)
{
  Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::~IpAddressPrivacyGuardPattern(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
