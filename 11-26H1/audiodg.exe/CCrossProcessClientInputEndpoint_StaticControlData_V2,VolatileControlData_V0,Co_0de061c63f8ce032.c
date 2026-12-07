/*
 * XREFs of ?GetDevicePosition@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?PeekNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@PEA_N@Z
 *     McTemplateU0pqxxxx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetDevicePosition(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rax
  char v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 )
  {
    v6 = 0;
    v11 = 0LL;
    v10 = 0;
    if ( !CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::PeekNextTimestampMessage(
            (_QWORD *)(a1 - 440),
            &v11,
            &v10) )
    {
      v7 = v11;
      *a2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 16), 0LL, 0LL);
      if ( a3 )
      {
        *a3 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 40), 0LL, 0LL);
      }
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        if ( a3 )
        {
          v8 = *a3;
        }
        else
        {
          LOBYTE(v8) = 0;
        }
        McTemplateU0pqxxxx_EventWriteTransfer(*a2, v7, 0LL, 7, 0, *a2, 0, v8);
      }
    }
    *(_QWORD *)(a1 - 232) = *a2;
  }
  else
  {
    v6 = -2147467261;
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessClientInputEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>:"
      ":GetDevicePosition",
      0x1BCu,
      2147500035LL);
  }
  return v6;
}
