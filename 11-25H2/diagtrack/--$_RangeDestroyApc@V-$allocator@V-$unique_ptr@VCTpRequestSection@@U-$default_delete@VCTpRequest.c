/*
 * XREFs of ??$_RangeDestroyApc@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@utl@@@utl@@YAXAEAV?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@0@PEAV?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@0@_K@Z @ 0x18029E4E0
 * Callers:
 *     ?_Uninit@?$vector@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x180197A74 (-_Uninit@-$vector@V-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequestSection@@@utl@@.c)
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801883F0 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 */

__int64 __fastcall utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall ****v4)(_QWORD, __int64); // rdi
  __int64 result; // rax

  if ( a3 )
  {
    v3 = a3;
    v4 = (__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 8 * a3);
    do
    {
      result = std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(--v4);
      --v3;
    }
    while ( v3 );
  }
  return result;
}
