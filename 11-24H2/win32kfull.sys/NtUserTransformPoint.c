/*
 * XREFs of NtUserTransformPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     IsValidKernelDpiAwarenessContext
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserTransformPoint(__int64 *a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v7; // ebx
  _BYTE *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15[3]; // [rsp+48h] [rbp-20h] BYREF

  v7 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v15, 1LL);
  v13 = 0LL;
  v14[0] = 0LL;
  if ( IsValidKernelDpiAwarenessContext(a2) && IsValidKernelDpiAwarenessContext(a3) )
  {
    v8 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v8 = (_BYTE *)MmUserProbeAddress;
    }
    *v8 = *v8;
    v8[7] = v8[7];
    v9 = *a1;
    v13 = *a1;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v14[0] = ValidateHmonitor(a4);
      v9 = v13;
    }
    if ( !v14[0] )
    {
      v14[0] = GuessMonitorOverrideForCoordinateConversions(v9, a3, 0LL);
    }
    LogicalToPhysicalDPIPoint((__int64)&v13, (__int64)&v13, a3, (__int64)v14);
    PhysicalToLogicalDPIPoint((__int64)&v13, (__int64)&v13, a2, (__int64)v14);
    v11 = a1;
    *a1 = v13;
  }
  else
  {
    v7 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v7;
}
