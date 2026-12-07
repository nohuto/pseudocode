/*
 * XREFs of NtUserLogicalToPerMonitorDPIPhysicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserLogicalToPerMonitorDPIPhysicalPoint(__int64 a1, struct tagPOINT *a2)
{
  __int64 v3; // rdx
  struct tagPOINT *v4; // rcx
  _BYTE *v5; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  bool v7; // al
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 *v11; // r9
  int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15[6]; // [rsp+48h] [rbp-30h] BYREF
  struct tagPOINT v16; // [rsp+80h] [rbp+8h] BYREF
  struct tagPOINT *v17; // [rsp+88h] [rbp+10h]
  struct tagPOINT v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v17 = a2;
  EnterLeaveCritShared::EnterLeaveCritShared(v15, 1LL);
  if ( a1 )
  {
    a1 = ValidateHwnd(a1);
    if ( !a1 )
    {
      v13 = 0;
      goto LABEL_14;
    }
  }
  v13 = 0;
  v16 = 0LL;
  v5 = v17;
  if ( (unsigned __int64)v17 >= MmUserProbeAddress )
  {
    v5 = (_BYTE *)MmUserProbeAddress;
  }
  *v5 = *v5;
  v5[7] = v5[7];
  v16 = *v17;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( a1 )
  {
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(a1, CurrentThreadDpiAwarenessContext) )
    {
      v18 = 0LL;
      TransformPointBetweenCoordinateSpaces((__int64)&v18, (__int64)&v16, a1, 0LL);
      v7 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL), v18);
      v9 = (__int64)v16;
    }
    else
    {
      v7 = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(a1 + 40) + 88LL), v16);
    }
    if ( !v7 )
    {
      goto LABEL_12;
    }
    v19 = GuessMonitorOverrideForCoordinateConversions(v9, *(unsigned int *)(v8 + 288), 0LL);
    v10 = *(unsigned int *)(*(_QWORD *)(a1 + 40) + 288LL);
    v11 = &v19;
  }
  else
  {
    v14 = GuessMonitorOverrideForCoordinateConversions(*(_QWORD *)&v16, CurrentThreadDpiAwarenessContext, 0LL);
    v11 = &v14;
    v10 = CurrentThreadDpiAwarenessContext;
  }
  LogicalToPhysicalDPIPoint((__int64)&v16, (__int64)&v16, v10, (__int64)v11);
  v13 = 1;
LABEL_12:
  if ( v13 == 1 )
  {
    v4 = v17;
    *v17 = v16;
    v13 = 1;
  }
LABEL_14:
  UserSessionSwitchLeaveCrit(v4, v3);
  return v13;
}
