/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_2_::operator() @ 0x18023C570
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_2___ @ 0x18023AD58 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--FetchReportData_-_ea_18023AD58.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180245550 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_3_::_lambda_2_::operator()(
        __int64 **a1,
        const struct std::nothrow_t *a2)
{
  __int64 v2; // rbp
  __int64 i; // rbx
  __int64 v4; // rsi
  void **j; // rdi
  const struct std::nothrow_t *v6; // rdx
  const struct std::nothrow_t *v7; // rdx
  const struct std::nothrow_t *v8; // rdx
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  const struct std::nothrow_t *v12; // rdx

  v2 = (*a1)[1];
  for ( i = **a1; i != v2; i += 8064LL )
  {
    v4 = 0LL;
    for ( j = (void **)(i + 7992); (unsigned int)v4 < *(_DWORD *)(i + 8000); v4 = (unsigned int)(v4 + 1) )
      operator delete(*((void **)*j + v4), a2);
    operator delete(*j, a2);
    operator delete(*(void **)(i + 7960), v6);
    operator delete(*(void **)(i + 8008), v7);
    operator delete(*(void **)(i + 8016), v8);
    operator delete(*(void **)(i + 8024), v9);
    operator delete(*(void **)(i + 8032), v10);
    operator delete(*(void **)(i + 8040), v11);
    operator delete(*(void **)(i + 8056), v12);
  }
}
