/*
 * XREFs of ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801964EC
 * Callers:
 *     ??_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801964B0 (--_GRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x180196544 (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::~RegexRE2PrivacyGuardPattern(
        Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern *this)
{
  std::string::_Tidy_deallocate((_QWORD *)this + 6);
  if ( *((_QWORD *)this + 5) )
    std::default_delete<re2::RE2>::operator()();
  *(_QWORD *)this = &Microsoft::Diagnostics::IPrivacyGuardPattern::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
