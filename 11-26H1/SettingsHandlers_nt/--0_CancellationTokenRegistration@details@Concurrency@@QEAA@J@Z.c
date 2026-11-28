/*
 * XREFs of ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x1800597BC
 * Callers:
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z @ 0x180060E74 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV-$weak_ptr@U_Task_impl_base@de.c)
 *     ??$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@Z @ 0x1800F9300 (--$register_callback@V_lambda_a40cf361f6b489cdc7950415e60bfc49_@@@cancellation_token@Concurrency.c)
 * Callees:
 *     ??0?$atomic@J@std@@QEAA@J@Z @ 0x18004B788 (--0-$atomic@J@std@@QEAA@J@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180059864 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0condition_variable@std@@QEAA@XZ @ 0x180059B84 (--0condition_variable@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(
        Concurrency::details::_CancellationTokenRegistration *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  int v3; // edx
  __int64 v4; // r8
  __int64 result; // rax

  *(_QWORD *)this = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &Concurrency::details::_CancellationTokenRegistration::`vftable';
  std::atomic<long>::atomic<long>((_DWORD *)this + 4, 3);
  std::condition_variable::condition_variable((std::condition_variable *)(v1 + 24));
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v2 + 96), v3);
  result = v4;
  *(_BYTE *)(v4 + 176) = 0;
  *(_QWORD *)(v4 + 184) = 0LL;
  return result;
}
