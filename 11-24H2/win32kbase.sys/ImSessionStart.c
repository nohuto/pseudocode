/*
 * XREFs of ImSessionStart
 * Callers:
 *     _RegisterLogonProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCleanupWork
 *     ImpInitializeWork
 *     ImpRpcConnect
 *     ImpShutdownWorker
 *     ImpWaitForWorkerShutdown
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImSessionStart(PVOID Object)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int *InputMonitorSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int CurrentProcessSessionId; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // eax
  _KEVENT *v12; // rsi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  ULONG ActiveConsoleId; // [rsp+38h] [rbp-39h] BYREF
  PRKEVENT Event; // [rsp+40h] [rbp-31h] BYREF
  int v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-9h] BYREF
  void *v24; // [rsp+78h] [rbp+7h]
  int v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+84h] [rbp+13h]
  PRKEVENT *p_Event; // [rsp+88h] [rbp+17h]
  int v28; // [rsp+90h] [rbp+1Fh]
  int v29; // [rsp+94h] [rbp+23h]
  ULONG *p_ActiveConsoleId; // [rsp+98h] [rbp+27h]
  int v31; // [rsp+A0h] [rbp+2Fh]
  int v32; // [rsp+A4h] [rbp+33h]
  __int64 *v33; // [rsp+A8h] [rbp+37h]
  int v34; // [rsp+B0h] [rbp+3Fh]
  int v35; // [rsp+B4h] [rbp+43h]

  InputMonitorSessionState = (int *)W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  *InputMonitorSessionState = -1;
  InputMonitorSessionState[1] = 0;
  Event = 0LL;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  if ( !CurrentProcessSessionId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  *InputMonitorSessionState = CurrentProcessSessionId;
  v10 = ImpInitializeWork(Object, &Event);
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_1402AD280 > 2
      && (qword_1402AD290 & 0x400000000000LL) != 0
      && (qword_1402AD298 & 0x400000000000LL) == qword_1402AD298 )
    {
      v11 = *InputMonitorSessionState;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v20 = v11;
      p_Event = (PRKEVENT *)&v20;
      p_ActiveConsoleId = &ActiveConsoleId;
      v33 = &v21;
      *(_DWORD *)&EventDescriptor.Level = 2;
      UserData.Ptr = (ULONGLONG)off_1402AD288;
      v28 = 4;
      v31 = 4;
      EventDescriptor.Keyword = 0x400000000000LL;
      ActiveConsoleId = v10;
      v21 = 0x1000000LL;
      v34 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1402AD288;
      v24 = &unk_1402910B9;
      UserData.Reserved = 2;
      v25 = 57;
      v26 = 1;
      LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AD2A0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    InputMonitorSessionState[1] = v10;
LABEL_18:
    *InputMonitorSessionState = -1;
    return (unsigned int)v10;
  }
  v12 = Event;
  if ( !Event )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
  }
  v10 = ImpRpcConnect();
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_1402AD280 > 2 && tlgKeywordOn((__int64)&dword_1402AD280, 0x400000000000LL) )
    {
      v13 = *InputMonitorSessionState;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      LODWORD(Event) = v13;
      p_Event = &Event;
      p_ActiveConsoleId = &ActiveConsoleId;
      v33 = &v21;
      v28 = 4;
      v31 = 4;
      ActiveConsoleId = v10;
      v21 = 0x1000000LL;
      v34 = 8;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_1402910F3, 0LL, 0LL, 5u, &UserData);
    }
    InputMonitorSessionState[1] = v10;
    ImpShutdownWorker();
    KeSetEvent(v12, 0, 0);
    ImpWaitForWorkerShutdown();
    ImpCleanupWork();
    goto LABEL_18;
  }
  if ( KeSetEvent(v12, 0, 0) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v14);
  }
  if ( (unsigned int)dword_1402AD280 > 5 )
  {
    v16 = *InputMonitorSessionState;
    v29 = 0;
    LODWORD(Event) = v16;
    v28 = 4;
    p_Event = &Event;
    v32 = 0;
    ActiveConsoleId = SharedUserData.ActiveConsoleId;
    p_ActiveConsoleId = &ActiveConsoleId;
    v31 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_1402911FD, 0LL, 0LL, 4u, &UserData);
  }
  InputMonitorSessionState[1] = v10;
  return (unsigned int)v10;
}
