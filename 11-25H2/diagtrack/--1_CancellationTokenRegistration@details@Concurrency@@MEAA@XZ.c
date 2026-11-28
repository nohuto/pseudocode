/*
 * XREFs of ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x18012F7BC
 * Callers:
 *     Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_ @ 0x18012F740 (Concurrency--details--_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___--_s.c)
 *     ??_E?$_CancellationTokenCallback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@details@Concurrency@@UEAAPEAXI@Z @ 0x18012F780 (--_E-$_CancellationTokenCallback@V_lambda_1_@-4---0TimedCancellationTokenSource@Diagnostics@Micr.c)
 *     ??_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z @ 0x1801E2C80 (--_G_CancellationTokenRegistration@details@Concurrency@@MEAAPEAXI@Z.c)
 *     ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ @ 0x1802F1844 (--1-$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  _Mtx_destroy_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 96));
  _Cnd_destroy_in_situ((Concurrency::details::_CancellationTokenRegistration *)((char *)this + 24));
  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
}
