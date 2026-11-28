/*
 * XREFs of ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18008413C
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180083BEC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x1801EF8F4 (--$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPriva.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Construct_n<Microsoft::Diagnostics::PrivacyGuardReportItem * const &,Microsoft::Diagnostics::PrivacyGuardReportItem * const &>(
    a1,
    (__int64)(a2[1] - *a2) >> 6);
  return a1;
}
