/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 * Callers:
 *     ??$_Set_ptr_rep_and_enable_shared@VInputDialMenuStateModel@@@?$shared_ptr@VInputDialMenuStateModel@@@std@@AEAAXQEAVInputDialMenuStateModel@@QEAV_Ref_count_base@1@@Z
 *     ??1?$_CancellationTokenCallback@V_lambda_be3e5d9dce35d2c8dbfa8485373731d5_@@@details@Concurrency@@UEAA@XZ
 *     ??1?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@XZ
 *     ??1InputDialMenuStateModel@@QEAA@XZ
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXV?$weak_ptr@U_Task_impl_base@details@Concurrency@@@std@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
  }
}
