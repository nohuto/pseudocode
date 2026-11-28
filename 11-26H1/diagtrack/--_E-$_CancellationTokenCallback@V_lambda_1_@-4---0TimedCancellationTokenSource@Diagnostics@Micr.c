/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@details@Concurrency@@UEAAPEAXI@Z @ 0x180186840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall ___E___CancellationTokenCallback_V_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_Vcancellation_token_Concurrency___Z__details_Concurrency__UEAAPEAXI_Z(
        _QWORD *a1,
        char a2)
{
  *a1 = &Concurrency::details::_RefCounter::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xC8);
  return a1;
}
