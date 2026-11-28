/*
 * XREFs of ??1?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@std@@QEAA@XZ @ 0x18019652C
 * Callers:
 *     _Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern::RegexRE2PrivacyGuardPattern_::_1_::dtor$1 @ 0x18036F1A6 (_Microsoft--Diagnostics--RegexRE2PrivacyGuardPattern--RegexRE2PrivacyGuardPattern_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<re2::RE2>::~unique_ptr<re2::RE2>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<re2::RE2>::operator()();
  return result;
}
