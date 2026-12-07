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
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 InputMonitorSessionState; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r8d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int result; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+38h] [rbp-29h] BYREF
  int v20; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+48h] [rbp-19h] BYREF
  int *v23; // [rsp+68h] [rbp+7h]
  __int64 v24; // [rsp+70h] [rbp+Fh]
  int *v25; // [rsp+78h] [rbp+17h]
  __int64 v26; // [rsp+80h] [rbp+1Fh]
  __int64 *v27; // [rsp+88h] [rbp+27h]
  __int64 v28; // [rsp+90h] [rbp+2Fh]

  if ( KeGetCurrentIrql() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v2);
  }
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v4, v3, v6);
  }
  if ( *(int *)(InputMonitorSessionState + 4) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v4, v3, v6);
  }
  if ( *(_DWORD *)InputMonitorSessionState != (unsigned int)PsGetCurrentProcessSessionId() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7, v9);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7, v9);
  }
  if ( *(_DWORD *)InputMonitorSessionState == SharedUserData.ActiveConsoleId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v7, v9);
  }
  if ( (int)ImpWaitForWorkerShutdown() < 0
    && (unsigned int)dword_1402AE280 > 2
    && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
  {
    v20 = *(_DWORD *)InputMonitorSessionState;
    v19 = v10;
    v23 = &v20;
    v24 = 4LL;
    v25 = &v19;
    v26 = 4LL;
    v27 = &v21;
    v21 = 0x1000000LL;
    v28 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_140292161, 0LL, 0LL, 5u, v22);
  }
  v11 = ImpRpcDisconnect();
  v14 = (unsigned int)v11;
  if ( v11 < 0 )
  {
    if ( (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v19 = *(_DWORD *)InputMonitorSessionState;
      v20 = v14;
      v23 = &v19;
      v24 = 4LL;
      v25 = &v20;
      v26 = 4LL;
      v27 = &v21;
      v21 = 0x1000000LL;
      v28 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_1402921EC, 0LL, 0LL, 5u, v22);
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12, v14);
  }
  result = ImpCleanupWork();
  v18 = (unsigned int)result;
  if ( result < 0 )
  {
    if ( (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v19 = *(_DWORD *)InputMonitorSessionState;
      v20 = v18;
      v23 = &v19;
      v24 = 4LL;
      v25 = &v20;
      v26 = 4LL;
      v27 = &v21;
      v21 = 0x1000000LL;
      v28 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_140292066, 0LL, 0LL, 5u, v22);
    }
    result = MicrosoftTelemetryAssertTriggeredNoArgsKM(v17, v16, v18);
  }
  if ( (unsigned int)dword_1402AE280 > 5 )
  {
    v19 = *(_DWORD *)InputMonitorSessionState;
    v24 = 4LL;
    v23 = &v19;
    result = tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_14029213A, 0LL, 0LL, 3u, v22);
  }
  *(_DWORD *)InputMonitorSessionState = -1;
  return result;
}
