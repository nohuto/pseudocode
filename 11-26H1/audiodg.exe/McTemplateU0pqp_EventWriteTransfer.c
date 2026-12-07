/*
 * XREFs of McTemplateU0pqp_EventWriteTransfer
 * Callers:
 *     ?ProcessingComplete@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXXZ
 *     ?SignalCompletionEvent@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@AEAA_NXZ
 *     ?SignalCompletionEvent@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@AEAA_NXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0pqp_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  int *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  char *v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+A0h] [rbp+20h] BYREF
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v13 = a3;
  v8 = 8LL;
  v7 = &v13;
  v12 = 8LL;
  v9 = &v14;
  v10 = 4LL;
  v11 = &a5;
  return McGenEventWrite_EventWriteTransfer(a1, &AudioCore_CrossProcess_SignalPumpPassCompletion, a3, 4u, &v6);
}
