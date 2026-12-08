/*
 * XREFs of PopDiagInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwRegister
 *     EtwSetInformation
 *     KiQueryUnbiasedInterruptTime
 *     PdcTaskClientRegister
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopDiagSleepStudyInitialize
 *     PopDiagTraceThermalZoneEnumeration
 *     PopReleaseRwLock
 *     PopTransitionTelemetryOsState
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PopDiagInitialize()
{
  unsigned __int64 *i; // rbx
  __int64 v1; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  char v3; // cl
  int v5; // [rsp+38h] [rbp-39h] BYREF
  int v6; // [rsp+3Ch] [rbp-35h] BYREF
  int v7; // [rsp+40h] [rbp-31h] BYREF
  __int64 v8; // [rsp+48h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+58h] [rbp-19h] BYREF
  int *v10; // [rsp+78h] [rbp+7h]
  __int64 v11; // [rsp+80h] [rbp+Fh]
  int *v12; // [rsp+88h] [rbp+17h]
  __int64 v13; // [rsp+90h] [rbp+1Fh]
  int *v14; // [rsp+98h] [rbp+27h]
  __int64 v15; // [rsp+A0h] [rbp+2Fh]
  __int64 *v16; // [rsp+A8h] [rbp+37h]
  __int64 v17; // [rsp+B0h] [rbp+3Fh]

  if ( EtwRegister(&POP_ETW_PROVIDER, (PETWENABLECALLBACK)PopDiagTraceControlCallback, &PopDiagHandle, &PopDiagHandle) >= 0 )
  {
    PopDiagHandleRegistered = 1;
    EtwSetInformation(
      PopDiagHandle,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  }
  PopDiagDeviceRundownWorkItem.Parameter = 0LL;
  PopDiagDeviceRundownWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDiagDeviceRundownWorker;
  PopDiagDeviceRundownWorkItem.List.Flink = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (__int64)&dword_140E07748,
    (__int64)PopDiagTraceControlCallback,
    (__int64)&dword_140E07748);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E07710, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E076A0, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E076D8, 0LL, 0LL);
  if ( EtwRegister(&POP_TRIGGER_ETW_PROVIDER, 0LL, 0LL, &PopTriggerDiagHandle) >= 0 )
  {
    PopTriggerDiagHandleRegistered = 1;
  }
  if ( PopTriggerDiagHandleRegistered )
  {
    PopAcquireRwLockShared(&PopPolicyDeviceLock);
    for ( i = (unsigned __int64 *)PopThermal; i != (unsigned __int64 *)&PopThermal; i = (unsigned __int64 *)*i )
    {
      PopAcquireRwLockExclusive(i + 54);
      if ( (*((_BYTE *)i + 65) & 0x12) == 2 )
      {
        PopDiagTraceThermalZoneEnumeration((__int64)i);
      }
      PopReleaseRwLock((UNICODE_STRING *)i + 27);
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
  }
  PopDiagSleepStudyInitialize();
  if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E08398, 0LL, 0LL) >= 0 )
  {
    PotsPowerTransitionsHandleRegistered = 1;
  }
  qword_140F0B8A8 = 0LL;
  PopTelemetryOsState = 0LL;
  LOBYTE(v1) = 1;
  qword_140F0B8B8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  qword_140F0B8C0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v1);
  byte_140F0B8EC = v3;
  qword_140F0B8C8 = UnbiasedInterruptTime;
  PopTransitionTelemetryOsState(1, 1);
  PdcTaskClientRegister(68, &PopSleepStudyTaskClientActivator);
  if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
  {
    v5 = 0;
    v10 = &v5;
    v11 = 4LL;
    v12 = &v6;
    v6 = 0;
    v14 = &v7;
    v13 = 4LL;
    v16 = &v8;
    v7 = 0;
    v15 = 4LL;
    v8 = 0x1000000LL;
    v17 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07748, (unsigned __int8 *)byte_14004C058, 0LL, 0LL, 6u, &v9);
  }
  return 0LL;
}
