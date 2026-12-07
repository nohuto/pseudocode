/*
 * XREFs of NtUserGetClipCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 *     __security_check_cookie
 *     ApiSetCheckCursorClipAccess
 *     GuessMonitorOverrideForCoordinateConversions
 *     PhysicalToLogicalDPIRect
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     W32GetCurrentThreadDpiAwarenessContext
 */

BOOL NtUserGetClipCursor(LPRECT lpRect)
{
  __int64 v1; // r8
  __int64 v2; // r8
  __int64 v3; // r9
  BOOL v4; // ebx
  _BYTE *v5; // rdx
  __int64 UserSessionState; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  struct tagRECT v16; // [rsp+60h] [rbp-28h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL, v1);
  v4 = 0;
  if ( (unsigned int)ApiSetCheckCursorClipAccess(1LL, 0LL, v2, v3) )
  {
    v5 = lpRect;
    if ( (unsigned __int64)lpRect >= MmUserProbeAddress )
    {
      v5 = (_BYTE *)MmUserProbeAddress;
    }
    *v5 = *v5;
    v5[15] = v5[15];
    UserSessionState = W32GetUserSessionState(MmUserProbeAddress, v5);
    CCursorClip::GetClip(*(CCursorClip **)(UserSessionState + 37424), &v16);
    LODWORD(v12) = (v16.left + v16.right) / 2;
    HIDWORD(v12) = (v16.top + v16.bottom) / 2;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v14 = GuessMonitorOverrideForCoordinateConversions(v12, CurrentThreadDpiAwarenessContext, 1);
    PhysicalToLogicalDPIRect((__int64)lpRect, &v16, CurrentThreadDpiAwarenessContext, &v14);
    v4 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v4;
}
