/*
 * XREFs of ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801DBA54
 * Callers:
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801DB730 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018E418 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ??$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@1@QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801DBA98 (--$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-.c)
 */

Microsoft::Diagnostics::PrivacyGuardReportItem *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::construct<Microsoft::Diagnostics::PrivacyGuardReportItem,Microsoft::Diagnostics::PrivacyGuardReportItem>(
        a1,
        a3,
        v4);
      a3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)a3 + 64);
      v4 = v5 + 64;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(a3, a3);
  return a3;
}
