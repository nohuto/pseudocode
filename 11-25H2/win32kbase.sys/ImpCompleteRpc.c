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
  __int64 v3; // r8
  unsigned __int32 v4; // ebx
  __int64 *v5; // rax
  unsigned __int8 *v6; // rdx
  int Reply; // [rsp+30h] [rbp-88h] BYREF
  int v9; // [rsp+34h] [rbp-84h] BYREF
  unsigned __int32 v10; // [rsp+38h] [rbp-80h] BYREF
  __int64 v11; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int32 v12; // [rsp+48h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-68h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-48h]
  int v15; // [rsp+78h] [rbp-40h]
  int v16; // [rsp+7Ch] [rbp-3Ch]
  unsigned __int32 *v17; // [rsp+80h] [rbp-38h]
  int v18; // [rsp+88h] [rbp-30h]
  int v19; // [rsp+8Ch] [rbp-2Ch]
  __int64 *v20; // [rsp+90h] [rbp-28h]
  int v21; // [rsp+98h] [rbp-20h]
  int v22; // [rsp+9Ch] [rbp-1Ch]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  v11 = InputMonitorSessionState;
  if ( !InputMonitorSessionState )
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
  if ( !*(_BYTE *)(InputMonitorSessionState + 560) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  Reply = 0;
  *(_BYTE *)(InputMonitorSessionState + 560) = 0;
  v4 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), &Reply);
  v12 = v4;
  if ( v4 == -1073610672 || !v4 )
  {
    if ( (unsigned int)dword_1402AE280 > 5 )
    {
      LODWORD(v11) = *(_DWORD *)InputMonitorSessionState;
      v14 = &v11;
      v17 = &v10;
      v9 = Reply;
      v5 = (__int64 *)&v9;
      v6 = (unsigned __int8 *)&unk_140292606;
      goto LABEL_15;
    }
  }
  else if ( (unsigned int)dword_1402AE280 > 5 )
  {
    v9 = *(_DWORD *)InputMonitorSessionState;
    v14 = (__int64 *)&v9;
    v17 = &v10;
    LODWORD(v11) = Reply;
    v5 = &v11;
    v6 = (unsigned __int8 *)&unk_1402924B1;
LABEL_15:
    v20 = v5;
    v15 = 4;
    v18 = 4;
    v21 = 4;
    v16 = 0;
    v10 = v4;
    v19 = 0;
    v22 = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, v6, 0LL, 0LL, 5u, &v13);
  }
  return v4;
}
