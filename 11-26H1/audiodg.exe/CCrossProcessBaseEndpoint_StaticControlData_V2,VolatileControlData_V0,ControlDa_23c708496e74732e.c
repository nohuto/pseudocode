/*
 * XREFs of ?GetFramesPerPacket@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetFramesPerPacket(
        __int64 a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx

  if ( *(_DWORD *)(a1 + 56) )
  {
    if ( a2 )
    {
      v2 = 0;
      *a2 = *(_DWORD *)(a1 + 112);
      return v2;
    }
    v2 = -2147467261;
  }
  else
  {
    v2 = -2005139437;
  }
  AudCPTraceLoggingErrorHelper(
    "CCrossProcessBaseEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetFramesPerPacket",
    0x1EDu,
    v2);
  return v2;
}
