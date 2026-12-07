/*
 * XREFs of ImpRpcQueryEnabledStateAsync
 * Callers:
 *     ImpRpcAsyncResponseHandler
 *     ImpWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcQueryEnabledStateAsync()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rsi
  __int64 v3; // r8
  int v5; // [rsp+40h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+48h] [rbp-40h] BYREF
  int *v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+70h] [rbp-18h]
  int v9; // [rsp+74h] [rbp-14h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 16) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 560) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  Ndr64AsyncClientCall(
    (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
    3u,
    0LL,
    InputMonitorSessionState + 472,
    *(_QWORD *)(InputMonitorSessionState + 16),
    *(_QWORD *)(InputMonitorSessionState + 8),
    InputMonitorSessionState + 561);
  *(_BYTE *)(InputMonitorSessionState + 560) = 1;
  if ( (unsigned int)dword_1402AE280 > 5 )
  {
    v5 = 0;
    v7 = &v5;
    v8 = 4;
    v9 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_14029255E, 0LL, 0LL, 3u, &v6);
  }
  return 0LL;
}
