/*
 * XREFs of ImpRpcAsyncResponseHandler
 * Callers:
 *     ImpWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCompleteRpc
 *     ImpRpcQueryEnabledStateAsync
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcAsyncResponseHandler()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rdi
  __int64 v3; // r8
  int v4; // eax
  int EnabledStateAsync; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ecx
  int v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+34h] [rbp-15h] BYREF
  int v13; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+40h] [rbp-9h] BYREF
  int *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  int *v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]
  int *v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+88h] [rbp+3Fh]
  int v23; // [rsp+8Ch] [rbp+43h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0, v3);
  }
  if ( (unsigned int)ImpCompleteRpc() == -1073610734 )
  {
    if ( (unsigned int)dword_1402AE280 > 5 )
    {
      v4 = *(_DWORD *)InputMonitorSessionState;
      v17 = 0;
      v20 = 0;
      v11 = v4;
      v15 = &v11;
      v18 = &v12;
      v16 = 4;
      v12 = -1073610734;
      v19 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_1402924F5, 0LL, 0LL, 4u, v14);
    }
    return 0;
  }
  else
  {
    EnabledStateAsync = ImpRpcQueryEnabledStateAsync();
    if ( EnabledStateAsync < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6, v8);
    }
    if ( (unsigned int)dword_1402AE280 > 5 )
    {
      v9 = *(_DWORD *)InputMonitorSessionState;
      v17 = 0;
      v20 = 0;
      v23 = 0;
      v15 = &v12;
      v11 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
      v18 = &v11;
      v12 = v9;
      v21 = &v13;
      v16 = 4;
      v19 = 4;
      v22 = 4;
      v13 = EnabledStateAsync;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_140292593, 0LL, 0LL, 5u, v14);
    }
  }
  return (unsigned int)EnabledStateAsync;
}
