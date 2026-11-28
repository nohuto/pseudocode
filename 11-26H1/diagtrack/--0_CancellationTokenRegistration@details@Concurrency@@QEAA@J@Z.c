/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18011F918
 * Callers:
 *     Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___ @ 0x18011E860 (Concurrency--cancellation_token--register_callback__Microsoft--Diagnostics--AsimovUploadWorkItem.c)
 *     Concurrency::cancellation_token::register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___ @ 0x18011F248 (Concurrency--cancellation_token--register_callback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___.c)
 *     ??$register_callback@V_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_1_@?4???0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@V01@@Z@@Z @ 0x18011F44C (--$register_callback@V_lambda_1_@-4---0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180314EA0 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 * Callees:
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0condition_variable@std@@QEAA@XZ @ 0x180120068 (--0condition_variable@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this + 16, 3);
  std::condition_variable::condition_variable((std::condition_variable *)(v1 + 24));
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v2 + 96), 0);
  result = v3;
  *(_BYTE *)(v3 + 176) = 0;
  *(_QWORD *)(v3 + 184) = 0LL;
  return result;
}
