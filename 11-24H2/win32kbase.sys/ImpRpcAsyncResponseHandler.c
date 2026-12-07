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
  int v3; // eax
  int EnabledStateAsync; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ecx
  int v9; // [rsp+30h] [rbp-19h] BYREF
  int v10; // [rsp+34h] [rbp-15h] BYREF
  int v11; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v12[2]; // [rsp+40h] [rbp-9h] BYREF
  int *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  int *v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]
  int *v19; // [rsp+80h] [rbp+37h]
  int v20; // [rsp+88h] [rbp+3Fh]
  int v21; // [rsp+8Ch] [rbp+43h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( (unsigned int)ImpCompleteRpc() == -1073610734 )
  {
    if ( (unsigned int)dword_1402AD280 > 5 )
    {
      v3 = *(_DWORD *)InputMonitorSessionState;
      v15 = 0;
      v18 = 0;
      v9 = v3;
      v13 = &v9;
      v16 = &v10;
      v14 = 4;
      v10 = -1073610734;
      v17 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_1402914F5, 0LL, 0LL, 4u, v12);
    }
    return 0;
  }
  else
  {
    EnabledStateAsync = ImpRpcQueryEnabledStateAsync();
    if ( EnabledStateAsync < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
    }
    if ( (unsigned int)dword_1402AD280 > 5 )
    {
      v7 = *(_DWORD *)InputMonitorSessionState;
      v15 = 0;
      v18 = 0;
      v21 = 0;
      v13 = &v10;
      v9 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
      v16 = &v9;
      v10 = v7;
      v19 = &v11;
      v14 = 4;
      v17 = 4;
      v20 = 4;
      v11 = EnabledStateAsync;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_1402915F9, 0LL, 0LL, 5u, v12);
    }
  }
  return (unsigned int)EnabledStateAsync;
}
