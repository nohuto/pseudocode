/*
 * XREFs of ??_EIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DDD70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DDCB4 (--1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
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
