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
  __int64 v3; // r8
  RPC_STATUS v4; // edi
  _KEVENT *v5; // rax
  _KEVENT *v6; // rsi
  unsigned __int8 *v7; // rdx
  RPC_STATUS v9; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-38h] BYREF
  RPC_STATUS *v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+64h] [rbp-Ch]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  v4 = RpcAsyncInitializeHandle((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), 0x58u);
  if ( v4 >= 0 )
  {
    v5 = (_KEVENT *)ImpAllocate(0x18uLL, 0);
    v6 = v5;
    if ( v5 )
    {
      KeInitializeEvent(v5, SynchronizationEvent, 0);
      *(_QWORD *)(InputMonitorSessionState + 496) = 0LL;
      *(_DWORD *)(InputMonitorSessionState + 516) = 1;
      *(_QWORD *)(InputMonitorSessionState + 520) = v6;
      if ( (unsigned int)dword_1402AE280 <= 5 )
      {
        return (unsigned int)v4;
      }
      v7 = (unsigned __int8 *)&unk_1402925DE;
      goto LABEL_8;
    }
    v4 = -1073741670;
  }
  if ( (unsigned int)dword_1402AE280 > 2 )
  {
    v7 = (unsigned __int8 *)&unk_1402926BA;
LABEL_8:
    v11 = &v9;
    v13 = 0;
    v9 = v4;
    v12 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, v7, 0LL, 0LL, 3u, &v10);
  }
  return (unsigned int)v4;
}
