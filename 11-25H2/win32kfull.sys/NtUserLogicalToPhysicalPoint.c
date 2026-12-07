/*
 * XREFs of NtUserLogicalToPhysicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     SetLastNtError
 */

BOOL NtUserLogicalToPhysicalPoint(HWND WindowHandle, LPPOINT lpPoint)
{
  BOOL v3; // edi
  _BYTE *v4; // rdx
  LPPOINT v5; // rcx
  __int64 v6; // rbx
  struct tagPOINT *v7; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  bool v9; // si
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  struct tagPOINT v12; // [rsp+48h] [rbp-30h]
  struct tagPOINT v14; // [rsp+90h] [rbp+18h] BYREF
  struct tagPOINT v15; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(&v11, 1LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  if ( v6 )
  {
    v7 = lpPoint;
    if ( (unsigned __int64)lpPoint >= MmUserProbeAddress )
    {
      v7 = (struct tagPOINT *)MmUserProbeAddress;
    }
    v12 = *v7;
    v14 = v12;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(MmUserProbeAddress, v7);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v6, CurrentThreadDpiAwarenessContext) )
    {
      v15 = 0LL;
      TransformPointBetweenCoordinateSpaces((__int64)&v15, (__int64)&v14, v6, 0LL);
      v9 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v6 + 40) + 88LL), v15);
    }
    else
    {
      v9 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v6 + 40) + 88LL), v14);
      TransformPointBetweenCoordinateSpaces((__int64)&v14, (__int64)&v14, 0LL, v6);
    }
    if ( v9 )
    {
      v4 = lpPoint;
      if ( (unsigned __int64)lpPoint >= MmUserProbeAddress )
      {
        v4 = (_BYTE *)MmUserProbeAddress;
      }
      *v4 = *v4;
      v4[7] = v4[7];
      v5 = lpPoint;
      *lpPoint = v14;
      v3 = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
