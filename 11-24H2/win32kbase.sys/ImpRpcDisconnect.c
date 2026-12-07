/*
 * XREFs of ImpRpcDisconnect
 * Callers:
 *     ImSessionStop
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCompleteRpc
 *     ImpRpcAsyncUnInit
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcDisconnect()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rdi
  RPC_BINDING_HANDLE *v3; // rsi
  RPC_STATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  int v8; // eax
  int v9; // r14d
  __int64 v11; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-88h] BYREF
  RPC_BINDING_HANDLE *Binding; // [rsp+58h] [rbp-70h]
  _QWORD *v14; // [rsp+60h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-58h] BYREF
  __int64 *v16; // [rsp+90h] [rbp-38h]
  __int64 v17; // [rsp+98h] [rbp-30h]
  _QWORD *v18; // [rsp+A0h] [rbp-28h]
  __int64 v19; // [rsp+A8h] [rbp-20h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  v12[0] = InputMonitorSessionState;
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v14 = (_QWORD *)(InputMonitorSessionState + 8);
  v12[2] = InputMonitorSessionState + 8;
  if ( !*(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v3 = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  v11 = InputMonitorSessionState + 16;
  Binding = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  if ( !*(_QWORD *)(InputMonitorSessionState + 16) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_BYTE *)(InputMonitorSessionState + 560) )
  {
    goto LABEL_18;
  }
  v4 = RpcAsyncGetCallStatus((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472));
  if ( v4 == 259 || (v7 = v4 == 0, v8 = 1, v7) )
  {
    v8 = 0;
  }
  if ( v8 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  RpcAsyncCancelCall((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), 1);
  v9 = ImpCompleteRpc();
  if ( v9 == -1073610672 )
  {
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
LABEL_18:
    ImpRpcAsyncUnInit();
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, InputMonitorSessionState + 8);
    RpcBindingUnbind(*v3);
    v9 = RpcBindingFree(Binding);
    *v14 = 0LL;
    *v3 = 0LL;
  }
  if ( v9 < 0 && (unsigned int)dword_1402AD280 > 2 )
  {
    LODWORD(v11) = v9;
    v16 = &v11;
    v17 = 4LL;
    LODWORD(v12[0]) = *(_DWORD *)InputMonitorSessionState;
    v18 = v12;
    v19 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_14029167F, 0LL, 0LL, 4u, &v15);
  }
  return (unsigned int)v9;
}
