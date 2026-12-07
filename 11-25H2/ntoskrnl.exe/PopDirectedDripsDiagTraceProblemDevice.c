/*
 * XREFs of PopDirectedDripsDiagTraceProblemDevice
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 *     PopDirectedDripsBuildPs4BroadcastTree
 *     PopDirectedDripsVisitPs4Device
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagInsertErrorRecord
 */

__int64 __fastcall PopDirectedDripsDiagTraceProblemDevice(__int64 a1, __int64 a2, int a3)
{
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rbx
  __int64 v7; // rbx
  int v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+5Ch] [rbp-24h]
  int *v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]

  v10 = a1;
  v9 = a3;
  v4 = KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, (char *)v4, (__int64)&PopDirectedDripsDiagLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = *(_QWORD *)(v10 + 776);
  if ( a2 )
  {
    ++*(_DWORD *)(a2 + 4LL * v9 + 192);
    if ( !v7 )
    {
      goto LABEL_12;
    }
    PopDirectedDripsDiagInsertErrorRecord(a2, v7, v9);
  }
  else if ( !v7 )
  {
    goto LABEL_12;
  }
  *(_DWORD *)(v7 + 152) |= 1 << v9;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_PROBLEM_DEVICE) )
  {
    UserData.Reserved = 0;
    v14 = 0;
    v17 = 0;
    UserData.Ptr = v7 + 148;
    UserData.Size = 4;
    v12 = &v10;
    v15 = &v9;
    v16 = 4;
    v13 = 8;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_PROBLEM_DEVICE, 0LL, 3u, &UserData);
  }
LABEL_12:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  return KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
