/*
 * XREFs of ??1UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019EB7C
 * Callers:
 *     ??_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019EB40 (--_EDeviceNamePrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180030F50 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 */

void __fastcall Microsoft::Diagnostics::UserNamePrivacyGuardPattern::~UserNamePrivacyGuardPattern(
        Microsoft::Diagnostics::UserNamePrivacyGuardPattern *this)
{
  std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>((_QWORD *)this + 5);
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
