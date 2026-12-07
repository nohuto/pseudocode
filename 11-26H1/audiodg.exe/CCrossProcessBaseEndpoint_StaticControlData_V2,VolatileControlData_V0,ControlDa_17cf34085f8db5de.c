/*
 * XREFs of ?PeekNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEA_N@Z
 * Callers:
 *     ?GetCurrentPadding@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 *     ?GetDevicePosition@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K0@Z
 *     ?GetInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetCurrentQueue@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAXPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEAI11PEA_N@Z
 */

char __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::PeekNextTimestampMessage(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  char v3; // bl
  unsigned int v6; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-Ch] BYREF
  __int64 v8; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+28h] BYREF

  v9 = 0;
  v6 = 0;
  v7 = 0;
  v3 = 0;
  v8 = 0LL;
  CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCurrentQueue(
    a1,
    &v8,
    &v9,
    &v6,
    &v7,
    a3);
  if ( v9 != v6 )
  {
    if ( v9 < v7 )
    {
      v3 = 1;
      *a2 = v8 + ((unsigned __int64)v9 << 6);
    }
    else
    {
      AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
      AudCPTraceLoggingErrorHelper(
        "CCrossProcessBaseEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::Peek"
        "NextTimestampMessage",
        0x561u,
        2147500037LL);
    }
  }
  return v3;
}
