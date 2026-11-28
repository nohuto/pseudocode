/*
 * XREFs of ??1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801883C0
 * Callers:
 *     ??_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180152870 (--_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801883F0 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 */

void __fastcall Microsoft::Diagnostics::UserNamePrivacyGuardPattern::~UserNamePrivacyGuardPattern(
        Microsoft::Diagnostics::UserNamePrivacyGuardPattern *this)
{
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((char *)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::UserNamePrivacyGuardPattern *)((char *)this + 8));
}
