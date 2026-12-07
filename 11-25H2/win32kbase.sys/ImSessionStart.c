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
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  int CurrentProcessSessionId; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r8
  int v14; // eax
  _KEVENT *v15; // rsi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  ULONG ActiveConsoleId; // [rsp+38h] [rbp-39h] BYREF
  PRKEVENT Event; // [rsp+40h] [rbp-31h] BYREF
  int v24; // [rsp+48h] [rbp-29h] BYREF
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-9h] BYREF
  void *v28; // [rsp+78h] [rbp+7h]
  int v29; // [rsp+80h] [rbp+Fh]
  int v30; // [rsp+84h] [rbp+13h]
  PRKEVENT *p_Event; // [rsp+88h] [rbp+17h]
  int v32; // [rsp+90h] [rbp+1Fh]
  int v33; // [rsp+94h] [rbp+23h]
  ULONG *p_ActiveConsoleId; // [rsp+98h] [rbp+27h]
  int v35; // [rsp+A0h] [rbp+2Fh]
  int v36; // [rsp+A4h] [rbp+33h]
  __int64 *v37; // [rsp+A8h] [rbp+37h]
  int v38; // [rsp+B0h] [rbp+3Fh]
  int v39; // [rsp+B4h] [rbp+43h]

  InputMonitorSessionState = (int *)W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2, v5);
  }
  *InputMonitorSessionState = -1;
  InputMonitorSessionState[1] = 0;
  Event = 0LL;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  if ( !CurrentProcessSessionId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6, v9);
  }
  *InputMonitorSessionState = CurrentProcessSessionId;
  v12 = ImpInitializeWork(Object, &Event);
  if ( v12 < 0 )
  {
    if ( (unsigned int)dword_1402AE280 > 2
      && (qword_1402AE290 & 0x400000000000LL) != 0
      && (qword_1402AE298 & 0x400000000000LL) == qword_1402AE298 )
    {
      v14 = *InputMonitorSessionState;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v24 = v14;
      p_Event = (PRKEVENT *)&v24;
      p_ActiveConsoleId = &ActiveConsoleId;
      v37 = &v25;
      *(_DWORD *)&EventDescriptor.Level = 2;
      UserData.Ptr = (ULONGLONG)off_1402AE288;
      v32 = 4;
      v35 = 4;
      EventDescriptor.Keyword = 0x400000000000LL;
      ActiveConsoleId = v12;
      v25 = 0x1000000LL;
      v38 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1402AE288;
      v28 = &unk_140292100;
      UserData.Reserved = 2;
      v29 = 57;
      v30 = 1;
      LODWORD(Event) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AE2A0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    InputMonitorSessionState[1] = v12;
LABEL_18:
    *InputMonitorSessionState = -1;
    return (unsigned int)v12;
  }
  v15 = Event;
  if ( !Event )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v11, v10, v13);
  }
  v12 = ImpRpcConnect();
  if ( v12 < 0 )
  {
    if ( (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v16 = *InputMonitorSessionState;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      LODWORD(Event) = v16;
      p_Event = &Event;
      p_ActiveConsoleId = &ActiveConsoleId;
      v37 = &v25;
      v32 = 4;
      v35 = 4;
      ActiveConsoleId = v12;
      v25 = 0x1000000LL;
      v38 = 8;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_1402920AE, 0LL, 0LL, 5u, &UserData);
    }
    InputMonitorSessionState[1] = v12;
    ImpShutdownWorker();
    KeSetEvent(v15, 0, 0);
    ImpWaitForWorkerShutdown();
    ImpCleanupWork();
    goto LABEL_18;
  }
  if ( KeSetEvent(v15, 0, 0) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v18, v17, v19);
  }
  if ( (unsigned int)dword_1402AE280 > 5 )
  {
    v20 = *InputMonitorSessionState;
    v33 = 0;
    LODWORD(Event) = v20;
    v32 = 4;
    p_Event = &Event;
    v36 = 0;
    ActiveConsoleId = SharedUserData.ActiveConsoleId;
    p_ActiveConsoleId = &ActiveConsoleId;
    v35 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_1402921B3, 0LL, 0LL, 4u, &UserData);
  }
  InputMonitorSessionState[1] = v12;
  return (unsigned int)v12;
}
