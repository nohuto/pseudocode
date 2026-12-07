/*
 * XREFs of NtUserPerMonitorDPIPhysicalToLogicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserPerMonitorDPIPhysicalToLogicalPoint(__int64 a1, struct tagPOINT *a2)
{
  __int64 v3; // rdx
  struct tagPOINT *v4; // rcx
  _BYTE *v6; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v8[7]; // [rsp+40h] [rbp-38h] BYREF
  struct tagPOINT v9; // [rsp+80h] [rbp+8h] BYREF
  struct tagPOINT *v10; // [rsp+88h] [rbp+10h]
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  v10 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(v8, 1LL);
  if ( !a1 || (a1 = ValidateHwnd(a1)) != 0 )
  {
    v9 = 0LL;
    v6 = v10;
    if ( (unsigned __int64)v10 >= MmUserProbeAddress )
    {
      v6 = (_BYTE *)MmUserProbeAddress;
    }
    *v6 = *v6;
    v6[7] = v6[7];
    v9 = *v10;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( a1 )
    {
      ShouldVirtualizeWindowRect(a1, CurrentThreadDpiAwarenessContext);
      v11 = GuessMonitorOverrideForCoordinateConversions(
              *(_QWORD *)&v9,
              *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL),
              1LL);
      PhysicalToLogicalDPIPoint(
        (__int64)&v9,
        (__int64)&v9,
        *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL),
        (__int64)&v11);
      LODWORD(a1) = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL), v9);
    }
    else
    {
      v12 = GuessMonitorOverrideForCoordinateConversions(*(_QWORD *)&v9, CurrentThreadDpiAwarenessContext, 1LL);
      PhysicalToLogicalDPIPoint((__int64)&v9, (__int64)&v9, CurrentThreadDpiAwarenessContext, (__int64)&v12);
      LODWORD(a1) = 1;
    }
    if ( (_DWORD)a1 )
    {
      v4 = v10;
      *v10 = v9;
      LODWORD(a1) = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return (int)a1;
}
