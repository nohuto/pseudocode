/*
 * XREFs of _lambda_a4d545b91c9e09961ecfadb7c1e91fee_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a4d545b91c9e09961ecfadb7c1e91fee___::Run
 * Callees:
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CollectOriginalValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CompareNewValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a4d545b91c9e09961ecfadb7c1e91fee_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 *CachedView; // rax
  __int64 v4; // rsi
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp+10h]

  v2 = *a1 + 61;
  AcquireSRWLockExclusive(v2);
  v9 = v2;
  try
  {
    CachedView = UwpWindowEventDispatcher::GetCachedView((__int64)*a1, &v8, (int)a1[2]->Ptr);
    v4 = *wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=((__int64 *)a1[1], CachedView);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v4 )
    {
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::CollectOriginalValues(
        (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)a1[3],
        (struct IUwpWindowWrapperInternal *)a1[1]->Ptr);
      (*(void (__fastcall **)(PVOID, PVOID))(*(_QWORD *)a1[1]->Ptr + 192LL))(a1[1]->Ptr, a1[4]->Ptr);
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::CompareNewValues(
        (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)a1[3],
        (struct IUwpWindowWrapperInternal *)a1[1]->Ptr);
    }
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x197,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v5);
  }
  return result;
}
