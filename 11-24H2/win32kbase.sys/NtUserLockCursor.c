/*
 * XREFs of NtUserLockCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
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

__int64 __fastcall NtUserLockCursor(RECT *a1, __int64 a2)
{
  RECT *v2; // rsi
  __int64 UserSessionState; // rdi
  __int64 v4; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  CCursorClip *v22; // rcx
  RECT rc; // [rsp+30h] [rbp-48h] BYREF
  RECT v24; // [rsp+50h] [rbp-28h] BYREF

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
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
  if ( (unsigned int)ApiSetCheckCursorClipAccess(2LL, 0LL, v8, v9) )
  {
    if ( v2 )
    {
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (RECT *)MmUserProbeAddress;
      }
      v24 = *v2;
      rc.left = (v24.right + v24.left) / 2;
      rc.top = (v24.bottom + v24.top) / 2;
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      *(_QWORD *)&rc.left = GuessMonitorOverrideForCoordinateConversions(
                              *(__int64 *)&rc.left,
                              CurrentThreadDpiAwarenessContext,
                              0);
      LogicalToPhysicalDPIRect((__int64)&v24, &v24, CurrentThreadDpiAwarenessContext, (__int64 *)&rc.left);
      v22 = *(CCursorClip **)(W32GetUserSessionState(v21, v20) + 37424);
      rc = v24;
      CCursorClip::LockCursor(v22, &rc);
    }
    else
    {
      v18 = W32GetUserSessionState(v13, v12);
      CCursorClip::ClearClip(*(CCursorClip **)(v18 + 37424));
    }
    v11 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v11;
}
