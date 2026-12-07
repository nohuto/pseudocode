/*
 * XREFs of ImpShutdownWorker
 * Callers:
 *     ?ShutdownImWorker@@YAJXZ
 *     ImSessionStart
 * Callees:
 *     __security_check_cookie
 *     ImpAcquireLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpShutdownWorker()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // eax
  int v12; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v13[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v16; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  int *v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]
  _DWORD *v22; // [rsp+80h] [rbp+37h]
  int v23; // [rsp+88h] [rbp+3Fh]
  int v24; // [rsp+8Ch] [rbp+43h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  ImpAcquireLock(InputMonitorSessionState + 72);
  if ( !*(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v4, v6);
  }
  *(_BYTE *)(InputMonitorSessionState + 48) = 0;
  ImpReleaseLock(InputMonitorSessionState + 72, v4, v6);
  if ( !*(_QWORD *)(InputMonitorSessionState + 24) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7, v9);
  }
  KeSetEvent(*(PRKEVENT *)(InputMonitorSessionState + 24), 0, 0);
  if ( (unsigned int)dword_1402AE280 > 5 )
  {
    v11 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
    v21 = 0;
    v24 = 0;
    EventDescriptor.Keyword = 0LL;
    v12 = v11;
    v19 = &v12;
    v13[0] = *(_DWORD *)InputMonitorSessionState;
    v22 = v13;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AE288;
    v20 = 4;
    v23 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1402AE288;
    v16 = &unk_140292345;
    UserData.Reserved = 2;
    v17 = 46;
    v18 = 1;
    v13[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AE2A0, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  return 0LL;
}
