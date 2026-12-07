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
  int v4; // [rsp+40h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+48h] [rbp-40h] BYREF
  int *v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+70h] [rbp-18h]
  int v8; // [rsp+74h] [rbp-14h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 520) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 16) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 560) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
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
  if ( (unsigned int)dword_1402AD280 > 5 )
  {
    v4 = 0;
    v6 = &v4;
    v7 = 4;
    v8 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_14029155E, 0LL, 0LL, 3u, &v5);
  }
  return 0LL;
}
