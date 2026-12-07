/*
 * XREFs of ImpCompleteRpc
 * Callers:
 *     ImpRpcAsyncResponseHandler
 *     ImpRpcDisconnect
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpCompleteRpc()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rsi
  unsigned __int32 v3; // ebx
  __int64 *v4; // rax
  unsigned __int8 *v5; // rdx
  int Reply; // [rsp+30h] [rbp-88h] BYREF
  int v8; // [rsp+34h] [rbp-84h] BYREF
  unsigned __int32 v9; // [rsp+38h] [rbp-80h] BYREF
  __int64 v10; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int32 v11; // [rsp+48h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-68h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-48h]
  int v14; // [rsp+78h] [rbp-40h]
  int v15; // [rsp+7Ch] [rbp-3Ch]
  unsigned __int32 *v16; // [rsp+80h] [rbp-38h]
  int v17; // [rsp+88h] [rbp-30h]
  int v18; // [rsp+8Ch] [rbp-2Ch]
  __int64 *v19; // [rsp+90h] [rbp-28h]
  int v20; // [rsp+98h] [rbp-20h]
  int v21; // [rsp+9Ch] [rbp-1Ch]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  v10 = InputMonitorSessionState;
  if ( !InputMonitorSessionState )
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
  if ( !*(_BYTE *)(InputMonitorSessionState + 560) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  Reply = 0;
  *(_BYTE *)(InputMonitorSessionState + 560) = 0;
  v3 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), &Reply);
  v11 = v3;
  if ( v3 == -1073610672 || !v3 )
  {
    if ( (unsigned int)dword_1402AD280 > 5 )
    {
      LODWORD(v10) = *(_DWORD *)InputMonitorSessionState;
      v13 = &v10;
      v16 = &v9;
      v8 = Reply;
      v4 = (__int64 *)&v8;
      v5 = (unsigned __int8 *)&unk_140291593;
      goto LABEL_15;
    }
  }
  else if ( (unsigned int)dword_1402AD280 > 5 )
  {
    v8 = *(_DWORD *)InputMonitorSessionState;
    v13 = (__int64 *)&v8;
    v16 = &v9;
    LODWORD(v10) = Reply;
    v4 = &v10;
    v5 = (unsigned __int8 *)&unk_1402914B1;
LABEL_15:
    v19 = v4;
    v14 = 4;
    v17 = 4;
    v20 = 4;
    v15 = 0;
    v9 = v3;
    v18 = 0;
    v21 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, v5, 0LL, 0LL, 5u, &v12);
  }
  return v3;
}
