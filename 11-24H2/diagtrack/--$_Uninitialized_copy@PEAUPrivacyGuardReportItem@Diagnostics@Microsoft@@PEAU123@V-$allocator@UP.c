/*
 * XREFs of ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802B8EA0
 * Callers:
 *     ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x18018E250 (--$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPriva.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018E578 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ??$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@1@QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEAU345@@Z @ 0x1802B8F78 (--$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@AEAU123@@-$_Default_allocator_traits.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::PrivacyGuardReportItem *__fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::PrivacyGuardReportItem *,Microsoft::Diagnostics::PrivacyGuardReportItem *,std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 64LL )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::construct<Microsoft::Diagnostics::PrivacyGuardReportItem,Microsoft::Diagnostics::PrivacyGuardReportItem &>(
      a1,
      a3,
      i);
    a3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)a3 + 64);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(a3, a3);
  return a3;
}
