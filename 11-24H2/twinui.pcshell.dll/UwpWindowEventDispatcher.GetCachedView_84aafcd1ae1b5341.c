/*
 * XREFs of ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@I@Z
 * Callers:
 *     ?SwitchAsync@UwpWindowEventDispatcher@@AEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Windows@@PEAUIAsyncCallback@@@Z
 *     ?TerminateActivityHost@UwpWindowEventDispatcher@@UEAAJIW4TerminateActivityHostOptions@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?TryShowAsViewModeAsync@UwpWindowEventDispatcher@@AEAAXIIW4ApplicationViewMode@ViewManagement@UI@Windows@@W4ExperienceKind@WindowManagement@ApplicationModel@Internal@5@W4ViewSizePreference@345@2USize@Foundation@5@_KPEAUIAsyncCallback@@@Z
 *     ?UwpWindowActivating@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivatingEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?WindowRemoved@UwpWindowEventDispatcher@@UEAAJPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ?GetViewInstanceId@UwpWindowWrapperBase@@UEAA?AUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall UwpWindowEventDispatcher::GetCachedView(__int64 a1, __int64 *a2, int a3)
{
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  __int64 v7; // rcx
  _DWORD *(__fastcall *v8)(__int64, int *); // rax
  _DWORD *ViewInstanceId; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+58h] [rbp+10h]

  v14 = a2;
  *a2 = 0LL;
  v5 = *(__int64 **)(a1 + 384);
  v6 = *(__int64 **)(a1 + 392);
  while ( v5 != v6 )
  {
    v7 = *v5;
    v8 = *(_DWORD *(__fastcall **)(__int64, int *))(*(_QWORD *)*v5 + 288LL);
    if ( v8 == UwpWindowWrapperBase::GetViewInstanceId )
    {
      ViewInstanceId = UwpWindowWrapperBase::GetViewInstanceId(v7, &v13);
    }
    else
    {
      ViewInstanceId = v8(v7, &v13);
    }
    if ( *ViewInstanceId == a3 )
    {
      v10 = *v5;
      v11 = *a2;
      *a2 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return a2;
    }
    ++v5;
  }
  return a2;
}
