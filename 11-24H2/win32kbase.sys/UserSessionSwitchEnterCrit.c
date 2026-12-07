/*
 * XREFs of UserSessionSwitchEnterCrit
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     AcquireCriticalSectionAndCheckState
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsThreadCrossSessionAttached
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserSessionSwitchEnterCrit(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
    v4);
  if ( !*(_QWORD *)CurrentThreadWin32Thread )
  {
    goto LABEL_2;
  }
  if ( IsThreadCrossSessionAttached() )
  {
    *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
LABEL_2:
    v5 = 0LL;
    goto LABEL_3;
  }
  v5 = *(_QWORD *)CurrentThreadWin32Thread;
  *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 1;
LABEL_3:
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 )
  {
    goto LABEL_9;
  }
  while ( *(_DWORD *)(W32GetUserGdiSessionState() + 36) && !(unsigned int)IsCurrentProcessDwm() )
  {
    v11 = W32GetUserSessionState(v7, v6);
    ++*(_DWORD *)(v11 + 56456);
    UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
    v17 = W32GetUserSessionState(v16, v15);
    KeWaitForSingleObject(*(PVOID *)(v17 + 56448), UserRequest, 0, 0, 0LL);
    UserSessionState = W32GetUserSessionState(v19, v18);
    v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(UserSessionState + 16) = v20;
    if ( v20 )
    {
      v5 = v20;
LABEL_9:
      if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
      {
        DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v9, v10);
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
        DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
      }
    }
  }
  return 0LL;
}
