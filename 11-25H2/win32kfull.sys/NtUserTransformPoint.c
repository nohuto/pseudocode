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
  __int64 v8; // rdx
  __int64 v9; // rdx
  _BYTE *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[4]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v17[3]; // [rsp+48h] [rbp-20h] BYREF

  v7 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  v15 = 0LL;
  v16[0] = 0LL;
  if ( IsValidKernelDpiAwarenessContext(a2, v8) && IsValidKernelDpiAwarenessContext(a3, v9) )
  {
    v10 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v10 = (_BYTE *)MmUserProbeAddress;
    }
    *v10 = *v10;
    v10[7] = v10[7];
    v11 = *a1;
    v15 = *a1;
    if ( a4 && (a2 & 0xF) == 2 )
    {
      v16[0] = ValidateHmonitor(a4);
      v11 = v15;
    }
    if ( !v16[0] )
    {
      v16[0] = GuessMonitorOverrideForCoordinateConversions(v11, a3, 0LL);
    }
    LogicalToPhysicalDPIPoint((__int64)&v15, (__int64)&v15, a3, (__int64)v16);
    PhysicalToLogicalDPIPoint((__int64)&v15, (__int64)&v15, a2, (__int64)v16);
    v13 = a1;
    *a1 = v15;
  }
  else
  {
    v7 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v7;
}
