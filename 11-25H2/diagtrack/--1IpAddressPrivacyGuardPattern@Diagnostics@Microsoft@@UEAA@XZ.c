/*
 * XREFs of ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DDCB4
 * Callers:
 *     ??_EIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DDD70 (--_EIpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801883F0 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 */

void __fastcall Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::~IpAddressPrivacyGuardPattern(
        Microsoft::Diagnostics::IpAddressPrivacyGuardPattern *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((__int64 (__fastcall ****)(_QWORD, __int64))this + 5);
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IpAddressPrivacyGuardPattern *)((char *)this + 8));
}
