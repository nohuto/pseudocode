/*
 * XREFs of ??1_ContinuationTaskHandleBase@details@Concurrency@@UEAA@XZ
 * Callers:
 *     ??1?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@XV?$function@$$A6AXV?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@@Z@std@@U?$integral_constant@_N$00@5@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAA@XZ
 *     ??_G_ContinuationTaskHandleBase@details@Concurrency@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_ContinuationTaskHandleBase::~_ContinuationTaskHandleBase(
        Concurrency::details::_ContinuationTaskHandleBase *this)
{
  *(_QWORD *)this = &Concurrency::details::_ContinuationTaskHandleBase::`vftable';
  Concurrency::details::_ContextCallback::_Reset((__int64)this + 16);
  *(_QWORD *)this = &Concurrency::details::_TaskProcHandle::`vftable';
}
