/*
 * XREFs of ImpRpcAsyncInit
 * Callers:
 *     ImpInitializeWork
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpAllocate
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcAsyncInit()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rbx
  RPC_STATUS v3; // edi
  _KEVENT *v4; // rax
  _KEVENT *v5; // rsi
  unsigned __int8 *v6; // rdx
  RPC_STATUS v8; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-38h] BYREF
  RPC_STATUS *v10; // [rsp+58h] [rbp-18h]
  int v11; // [rsp+60h] [rbp-10h]
  int v12; // [rsp+64h] [rbp-Ch]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v3 = RpcAsyncInitializeHandle((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), 0x58u);
  if ( v3 >= 0 )
  {
    v4 = (_KEVENT *)ImpAllocate(0x18uLL, 0);
    v5 = v4;
    if ( v4 )
    {
      KeInitializeEvent(v4, SynchronizationEvent, 0);
      *(_QWORD *)(InputMonitorSessionState + 496) = 0LL;
      *(_DWORD *)(InputMonitorSessionState + 516) = 1;
      *(_QWORD *)(InputMonitorSessionState + 520) = v5;
      if ( (unsigned int)dword_1402AD280 <= 5 )
      {
        return (unsigned int)v3;
      }
      v6 = (unsigned __int8 *)&unk_1402915D1;
      goto LABEL_8;
    }
    v3 = -1073741670;
  }
  if ( (unsigned int)dword_1402AD280 > 2 )
  {
    v6 = (unsigned __int8 *)&unk_1402916BA;
LABEL_8:
    v10 = &v8;
    v12 = 0;
    v8 = v3;
    v11 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, v6, 0LL, 0LL, 3u, &v9);
  }
  return (unsigned int)v3;
}
