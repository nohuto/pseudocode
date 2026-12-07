/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z
 * Callers:
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 * Callees:
 *     ??0?$atomic@J@std@@QEAA@J@Z
 *     ??0_Mutex_base@std@@QEAA@H@Z
 *     ??0condition_variable@std@@QEAA@XZ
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
  std::atomic<long>::atomic<long>((_DWORD *)this + 4, 3);
  std::condition_variable::condition_variable((std::condition_variable *)(v1 + 24));
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v2 + 96));
  result = v3;
  *(_BYTE *)(v3 + 176) = 0;
  *(_QWORD *)(v3 + 184) = 0LL;
  return result;
}
