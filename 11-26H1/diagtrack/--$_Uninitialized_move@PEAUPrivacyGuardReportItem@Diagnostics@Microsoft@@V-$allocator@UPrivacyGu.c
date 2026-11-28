/*
 * XREFs of ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023AD04
 * Callers:
 *     ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18023AB94 (--$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@-$vector@UPrivacyGuardRep.c)
 * Callees:
 *     ??0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801E3938 (--0PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED78C (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 */

Microsoft::Diagnostics::PrivacyGuardReportItem *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(
        _OWORD *a1,
        _OWORD *a2,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a3)
{
  _OWORD *v4; // r10
  __int64 v5; // r10
  _OWORD *v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      Microsoft::Diagnostics::PrivacyGuardReportItem::PrivacyGuardReportItem(a3, v4);
      a3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)a3 + 64);
      v4 = (_OWORD *)(v5 + 64);
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(a3, a3);
  return a3;
}
