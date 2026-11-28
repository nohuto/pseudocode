/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_2_::_lambda_1_::operator() @ 0x180239EE0
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_2_::_lambda_1___ @ 0x1802396F4 (wil--details--lambda_call__Microsoft--Diagnostics--UtcApiManager--GetMetrics_--_2_--_lambda_1___.c)
 *     ?GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z @ 0x1802492F0 (-GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_2_::_lambda_1_::operator()(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  unsigned __int64 v2; // rsi
  __int64 v4; // rdi
  const struct std::nothrow_t **v5; // rax
  __int64 v6; // rbp
  void *v7; // rcx
  const struct std::nothrow_t *v8; // rdx

  v2 = 0LL;
  if ( **(_QWORD **)a1 )
  {
    v4 = 0LL;
    do
    {
      v5 = *(const struct std::nothrow_t ***)(a1 + 8);
      a2 = *v5;
      v6 = *(_QWORD *)*v5;
      v7 = *(void **)(v4 + v6 + 8);
      if ( !v7 )
        break;
      operator delete(v7, a2);
      operator delete(*(void **)(v4 + v6 + 16), v8);
      ++v2;
      v4 += 24LL;
    }
    while ( v2 < **(_QWORD **)a1 );
  }
  operator delete(***(void ****)(a1 + 8), a2);
}
