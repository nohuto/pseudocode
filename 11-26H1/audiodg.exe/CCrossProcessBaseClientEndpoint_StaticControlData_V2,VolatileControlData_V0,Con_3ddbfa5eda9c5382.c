/*
 * XREFs of ?GetFrequency@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetFrequency(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // ebx

  if ( a2 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 - 376), 1, 1) )
    {
      v2 = 0;
      *a2 = *(unsigned int *)(*(_QWORD *)(a1 - 336) + 188LL);
      return v2;
    }
    v2 = -2005139437;
  }
  else
  {
    v2 = -2147467261;
  }
  AudCPTraceLoggingErrorHelper(
    "CCrossProcessBaseClientEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::GetFrequency",
    0x506u,
    v2);
  return v2;
}
