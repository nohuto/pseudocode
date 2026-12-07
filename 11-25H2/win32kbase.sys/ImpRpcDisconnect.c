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
  __int64 v3; // r8
  RPC_BINDING_HANDLE *v4; // rsi
  RPC_STATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // zf
  int v10; // eax
  int v11; // r14d
  __int64 v13; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-88h] BYREF
  RPC_BINDING_HANDLE *Binding; // [rsp+58h] [rbp-70h]
  _QWORD *v16; // [rsp+60h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-58h] BYREF
  __int64 *v18; // [rsp+90h] [rbp-38h]
  __int64 v19; // [rsp+98h] [rbp-30h]
  _QWORD *v20; // [rsp+A0h] [rbp-28h]
  __int64 v21; // [rsp+A8h] [rbp-20h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  v14[0] = InputMonitorSessionState;
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  v16 = (_QWORD *)(InputMonitorSessionState + 8);
  v14[2] = InputMonitorSessionState + 8;
  if ( !*(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  v4 = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  v13 = InputMonitorSessionState + 16;
  Binding = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  if ( !*(_QWORD *)(InputMonitorSessionState + 16) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( !*(_BYTE *)(InputMonitorSessionState + 560) )
  {
    goto LABEL_18;
  }
  v5 = RpcAsyncGetCallStatus((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472));
  if ( v5 == 259 || (v9 = v5 == 0, v10 = 1, v9) )
  {
    v10 = 0;
  }
  if ( v10 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6, v8);
  }
  RpcAsyncCancelCall((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), 1);
  v11 = ImpCompleteRpc();
  if ( v11 == -1073610672 )
  {
    v11 = 0;
  }
  if ( v11 >= 0 )
  {
LABEL_18:
    ImpRpcAsyncUnInit();
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, InputMonitorSessionState + 8);
    RpcBindingUnbind(*v4);
    v11 = RpcBindingFree(Binding);
    *v16 = 0LL;
    *v4 = 0LL;
  }
  if ( v11 < 0 && (unsigned int)dword_1402AE280 > 2 )
  {
    LODWORD(v13) = v11;
    v18 = &v13;
    v19 = 4LL;
    LODWORD(v14[0]) = *(_DWORD *)InputMonitorSessionState;
    v20 = v14;
    v21 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_140292644, 0LL, 0LL, 4u, &v17);
  }
  return (unsigned int)v11;
}
