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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // eax
  int v9; // [rsp+30h] [rbp-19h] BYREF
  _DWORD v10[3]; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  void *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  int *v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]
  _DWORD *v19; // [rsp+80h] [rbp+37h]
  int v20; // [rsp+88h] [rbp+3Fh]
  int v21; // [rsp+8Ch] [rbp+43h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  ImpAcquireLock(InputMonitorSessionState + 72);
  if ( !*(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v4, v3);
  }
  *(_BYTE *)(InputMonitorSessionState + 48) = 0;
  ImpReleaseLock(InputMonitorSessionState + 72, v3);
  if ( !*(_QWORD *)(InputMonitorSessionState + 24) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  KeSetEvent(*(PRKEVENT *)(InputMonitorSessionState + 24), 0, 0);
  if ( (unsigned int)dword_1402AD280 > 5 )
  {
    v8 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
    v18 = 0;
    v21 = 0;
    EventDescriptor.Keyword = 0LL;
    v9 = v8;
    v16 = &v9;
    v10[0] = *(_DWORD *)InputMonitorSessionState;
    v19 = v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AD288;
    v17 = 4;
    v20 = 4;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1402AD288;
    v13 = &unk_140291358;
    UserData.Reserved = 2;
    v14 = 46;
    v15 = 1;
    v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AD2A0, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  return 0LL;
}
