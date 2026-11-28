/*
 * XREFs of ??1?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAA@XZ @ 0x18027ECFC
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$4 @ 0x180382243 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::~vector<tagDIAGNOSTIC_REPORT_DATA>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (struct std::nothrow_t *)((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 7 << 7));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
