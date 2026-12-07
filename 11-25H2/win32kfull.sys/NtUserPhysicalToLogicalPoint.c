/*
 * XREFs of NtUserPhysicalToLogicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     SetLastNtError
 */

BOOL NtUserPhysicalToLogicalPoint(HWND WindowHandle, LPPOINT Point)
{
  BOOL v3; // ebx
  _BYTE *v4; // rdx
  LPPOINT v5; // rcx
  __int64 v6; // rsi
  struct tagPOINT *v7; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  struct tagPOINT v9; // rdi
  unsigned int v10; // eax
  struct tagPOINT v13; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v13 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  if ( v6 )
  {
    v7 = Point;
    if ( (unsigned __int64)Point >= MmUserProbeAddress )
    {
      v7 = (struct tagPOINT *)MmUserProbeAddress;
    }
    v13 = *v7;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(MmUserProbeAddress, v7);
    v9 = 0LL;
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v6, CurrentThreadDpiAwarenessContext) )
    {
      v9 = v13;
    }
    TransformPointBetweenCoordinateSpaces((__int64)&v13, (__int64)&v13, v6, 0LL);
    if ( DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v6 + 40) + 88LL), v13) )
    {
      v10 = W32GetCurrentThreadDpiAwarenessContext(v5, v4);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect(v6, v10) )
      {
        v13 = v9;
      }
      v4 = Point;
      if ( (unsigned __int64)Point >= MmUserProbeAddress )
      {
        v4 = (_BYTE *)MmUserProbeAddress;
      }
      *v4 = *v4;
      v4[7] = v4[7];
      v5 = Point;
      *Point = v13;
      v3 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
