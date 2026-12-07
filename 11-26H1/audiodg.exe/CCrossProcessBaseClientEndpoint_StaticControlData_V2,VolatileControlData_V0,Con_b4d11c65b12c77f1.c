/*
 * XREFs of ?GetCharacteristics@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetCharacteristics(
        __int64 a1,
        _DWORD *a2)
{
  unsigned int v2; // ebx

  if ( a2 )
  {
    v2 = 0;
    *a2 = 1;
  }
  else
  {
    v2 = -2147467261;
    AudCPTraceLoggingErrorHelper(
      "CCrossProcessBaseClientEndpoint<struct StaticControlData_V2,struct VolatileControlData_V0,struct ControlData_V2>::"
      "GetCharacteristics",
      0x52Cu,
      2147500035LL);
  }
  return v2;
}
