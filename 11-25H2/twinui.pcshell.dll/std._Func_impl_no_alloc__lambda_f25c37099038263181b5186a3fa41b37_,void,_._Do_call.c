/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_f25c37099038263181b5186a3fa41b37_@@X$$V@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAU_TaskProcHandle@23@W4_TaskInliningMode@23@@Z
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_f25c37099038263181b5186a3fa41b37_,void,>::_Do_call(__int64 a1)
{
  Concurrency::details::_Task_impl_base::_ScheduleTask(
    *(Concurrency::details::_Task_impl_base **)(a1 + 16),
    *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 8),
    -1);
}
