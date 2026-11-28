/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180198500
 * Callers:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18031642C (--$_Emplace_reallocate@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInsp.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1803166F0 (--$_Uninitialized_move@PEAV-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VII.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180318340 (-_Tidy@-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@D.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector______::_1_::catch$0 @ 0x18037AF3C (_std--vector_std--unique_ptr_Microsoft--Diagnostics--IInspector_std--default_delete_Microsoft--D.c)
 * Callees:
 *     ??1?$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801883F0 (--1-$unique_ptr@VRegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@U-$default_delete@VRegexRE2P.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
        __int64 (__fastcall ****a1)(_QWORD, __int64),
        __int64 (__fastcall ****a2)(_QWORD, __int64))
{
  __int64 (__fastcall ****v3)(_QWORD, __int64); // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      result = std::unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>::~unique_ptr<Microsoft::Diagnostics::RegexRE2PrivacyGuardPattern>(v3++);
    while ( v3 != a2 );
  }
  return result;
}
