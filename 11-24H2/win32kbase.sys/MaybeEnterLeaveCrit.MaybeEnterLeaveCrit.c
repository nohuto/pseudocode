/*
 * XREFs of ??0MaybeEnterLeaveCrit@@QEAA@_N@Z
 * Callers:
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsThreadCrossSessionAttached
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

MaybeEnterLeaveCrit *__fastcall MaybeEnterLeaveCrit::MaybeEnterLeaveCrit(
        MaybeEnterLeaveCrit *this,
        __int64 a2,
        __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 CurrentThreadWin32Thread; // rdi
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8

  *(_BYTE *)this = a2;
  if ( !(_BYTE)a2 )
  {
    return this;
  }
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    (struct _W32THREADNONPAGED *)CurrentThreadWin32Thread,
    v6);
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    if ( !IsThreadCrossSessionAttached() )
    {
      v7 = *(_QWORD *)CurrentThreadWin32Thread;
      *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1796LL) = 1;
      goto LABEL_4;
    }
    *(_DWORD *)(CurrentThreadWin32Thread + 24) |= 2u;
  }
  v7 = 0LL;
LABEL_4:
  *(_QWORD *)(UserSessionState + 16) = v7;
  if ( v7 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v7) )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v9, v10);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  return this;
}
