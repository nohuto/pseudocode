/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801303C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x1801303FC (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall ___E___CancellationTokenCallback_V_lambda_1___4___0TimedCancellationTokenSource_Diagnostics_Microsoft__QEAA_Vcancellation_token_Concurrency___Z__details_Concurrency__UEAAPEAXI_Z(
        Concurrency::details::_CancellationTokenRegistration *a1,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x98);
  return a1;
}
