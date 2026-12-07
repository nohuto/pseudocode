/*
 * XREFs of NtUserClipCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 *     __security_check_cookie
 *     ApiSetCheckCursorClipAccess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GuessMonitorOverrideForCoordinateConversions
 *     LogicalToPhysicalDPIRect
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

BOOL NtUserClipCursor(const RECT *lpRect)
{
  __int64 v1; // rdx
  struct tagRECT *v2; // rdi
  __int64 UserSessionState; // rsi
  __int64 v4; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  BOOL v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  CCursorClip *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rax
  struct tagRECT v23; // [rsp+30h] [rbp-48h] BYREF
  struct tagRECT v24; // [rsp+50h] [rbp-28h] BYREF

  v2 = (struct tagRECT *)lpRect;
  *(_QWORD *)&v23.left = lpRect;
  UserSessionState = W32GetUserSessionState(lpRect, v1);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v4);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)UserSessionState,
    CurrentThreadWin32Thread,
    v6);
  v10 = *(_QWORD *)CurrentThreadWin32Thread;
  v11 = 0;
  if ( v10 )
  {
    *(_BYTE *)(v10 + 1796) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)(UserSessionState + 16) = v10;
  if ( v10 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v7, v8);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v24 = 0LL;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(0LL, v2 == 0LL, v8, v9) )
  {
    if ( v2 )
    {
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (struct tagRECT *)MmUserProbeAddress;
      }
      v24 = *v2;
      v23.left = (v24.right + v24.left) / 2;
      v23.top = (v24.bottom + v24.top) / 2;
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      *(_QWORD *)&v23.left = GuessMonitorOverrideForCoordinateConversions(
                               *(__int64 *)&v23.left,
                               CurrentThreadDpiAwarenessContext,
                               0);
      LogicalToPhysicalDPIRect((__int64)&v24, &v24, CurrentThreadDpiAwarenessContext, (__int64 *)&v23.left);
      v17 = *(CCursorClip **)(W32GetUserSessionState(v16, v15) + 37424);
      v23 = v24;
      CCursorClip::SetClip(v17, &v23);
    }
    else
    {
      v22 = W32GetUserSessionState(v13, v12);
      CCursorClip::ClearClip(*(CCursorClip **)(v22 + 37424));
    }
    v11 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
  return v11;
}
