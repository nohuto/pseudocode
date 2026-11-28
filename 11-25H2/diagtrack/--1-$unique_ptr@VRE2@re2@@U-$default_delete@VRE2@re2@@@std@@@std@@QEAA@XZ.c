/*
 * XREFs of ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x1802DD7B8
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180013460 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DD7D8 (--1RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern_::_1_::dtor$1 @ 0x180352F93 (_Microsoft--Diagnostics--RegexRE2PrivacyGuardPattern--RegexRE2PrivacyGuardPattern_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z @ 0x1802DD814 (--R-$default_delete@VRE2@re2@@@std@@QEBAXPEAVRE2@re2@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<re2::RE2>::~unique_ptr<re2::RE2>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<re2::RE2>::operator()();
  return result;
}
