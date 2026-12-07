/*
 * XREFs of ImSessionStop
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCleanupWork
 *     ImpRpcDisconnect
 *     ImpWaitForWorkerShutdown
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

int ImSessionStop()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 InputMonitorSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  int result; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // [rsp+38h] [rbp-29h] BYREF
  int v16; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v17; // [rsp+40h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v18[2]; // [rsp+48h] [rbp-19h] BYREF
  int *v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh]
  int *v21; // [rsp+78h] [rbp+17h]
  __int64 v22; // [rsp+80h] [rbp+1Fh]
  __int64 *v23; // [rsp+88h] [rbp+27h]
  __int64 v24; // [rsp+90h] [rbp+2Fh]

  if ( KeGetCurrentIrql() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  if ( *(int *)(InputMonitorSessionState + 4) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  if ( *(_DWORD *)InputMonitorSessionState != (unsigned int)PsGetCurrentProcessSessionId() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  if ( *(_DWORD *)InputMonitorSessionState == SharedUserData.ActiveConsoleId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  if ( (int)ImpWaitForWorkerShutdown() < 0
    && (unsigned int)dword_1402AD280 > 2
    && tlgKeywordOn((__int64)&dword_1402AD280, 0x400000000000LL) )
  {
    v16 = *(_DWORD *)InputMonitorSessionState;
    v15 = v7;
    v19 = &v16;
    v20 = 4LL;
    v21 = &v15;
    v22 = 4LL;
    v23 = &v17;
    v17 = 0x1000000LL;
    v24 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_140291161, 0LL, 0LL, 5u, v18);
  }
  if ( (int)ImpRpcDisconnect() < 0 )
  {
    if ( (unsigned int)dword_1402AD280 > 2 && tlgKeywordOn((__int64)&dword_1402AD280, 0x400000000000LL) )
    {
      v15 = *(_DWORD *)InputMonitorSessionState;
      v16 = v10;
      v19 = &v15;
      v20 = 4LL;
      v21 = &v16;
      v22 = 4LL;
      v23 = &v17;
      v17 = 0x1000000LL;
      v24 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_1402911B3, 0LL, 0LL, 5u, v18);
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
  }
  result = ImpCleanupWork();
  if ( result < 0 )
  {
    if ( (unsigned int)dword_1402AD280 > 2 && tlgKeywordOn((__int64)&dword_1402AD280, 0x400000000000LL) )
    {
      v15 = *(_DWORD *)InputMonitorSessionState;
      v16 = v14;
      v19 = &v15;
      v20 = 4LL;
      v21 = &v16;
      v22 = 4LL;
      v23 = &v17;
      v17 = 0x1000000LL;
      v24 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_140291066, 0LL, 0LL, 5u, v18);
    }
    result = MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12);
  }
  if ( (unsigned int)dword_1402AD280 > 5 )
  {
    v15 = *(_DWORD *)InputMonitorSessionState;
    v20 = 4LL;
    v19 = &v15;
    result = tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_14029113A, 0LL, 0LL, 3u, v18);
  }
  *(_DWORD *)InputMonitorSessionState = -1;
  return result;
}
