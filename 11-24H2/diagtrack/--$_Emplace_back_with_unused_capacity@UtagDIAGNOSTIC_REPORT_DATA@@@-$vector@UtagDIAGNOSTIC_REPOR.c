/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAAEAUtagDIAGNOSTIC_REPORT_DATA@@$$QEAU2@@Z @ 0x18023997C
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180245550 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??$_Construct_in_place@UtagDIAGNOSTIC_REPORT_DATA@@U1@@std@@YAXAEAUtagDIAGNOSTIC_REPORT_DATA@@$$QEAU1@@Z @ 0x1802396FC (--$_Construct_in_place@UtagDIAGNOSTIC_REPORT_DATA@@U1@@std@@YAXAEAUtagDIAGNOSTIC_REPORT_DATA@@$$.c)
 */

__int64 __fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_back_with_unused_capacity<tagDIAGNOSTIC_REPORT_DATA>(
        __int64 a1,
        const void *a2)
{
  __int64 result; // rax

  std::_Construct_in_place<tagDIAGNOSTIC_REPORT_DATA,tagDIAGNOSTIC_REPORT_DATA>(*(void **)(a1 + 8), a2);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8064;
  return result;
}
