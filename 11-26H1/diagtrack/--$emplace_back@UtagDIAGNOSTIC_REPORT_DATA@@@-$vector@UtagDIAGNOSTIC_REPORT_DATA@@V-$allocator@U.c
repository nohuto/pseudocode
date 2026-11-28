/*
 * XREFs of ??$emplace_back@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_REPORT_DATA@@$$QEAU2@@Z @ 0x18027E280
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180289050 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x18027D93C (--$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allo.c)
 */

char *__fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::emplace_back<tagDIAGNOSTIC_REPORT_DATA>(
        _QWORD *a1,
        const void *a2)
{
  __int64 v3; // rcx

  if ( a1[1] == a1[2] )
    return std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(a1, a1[1], a2);
  memcpy_0((void *)a1[1], a2, 0x1F80uLL);
  v3 = a1[1];
  a1[1] = v3 + 8064;
  return (char *)v3;
}
