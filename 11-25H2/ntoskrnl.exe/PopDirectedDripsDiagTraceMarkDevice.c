/*
 * XREFs of PopDirectedDripsDiagTraceMarkDevice
 * Callers:
 *     PopDirectedDripsMarkCandidateDevice
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagGetOrCreateDeviceDiagnostic
 */

__int64 __fastcall PopDirectedDripsDiagTraceMarkDevice(__int64 a1)
{
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rbx
  _QWORD *DeviceDiagnostic; // rax
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]

  v6 = a1;
  v1 = KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, (char *)v1, (__int64)&PopDirectedDripsDiagLock);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  DeviceDiagnostic = PopDirectedDripsDiagGetOrCreateDeviceDiagnostic(v6);
  if ( DeviceDiagnostic )
  {
    ++*((_DWORD *)DeviceDiagnostic + 36);
  }
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_MARK_DEVICE) )
  {
    UserData.Reserved = 0;
    v10 = 0;
    UserData.Ptr = (ULONGLONG)&PopWnfCsEnterScenarioId;
    UserData.Size = 1;
    v8 = &v6;
    v9 = 8;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_MARK_DEVICE, 0LL, 2u, &UserData);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  return KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
