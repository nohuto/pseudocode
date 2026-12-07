/*
 * XREFs of ACPIWakeEnableWakeEvents
 * Callers:
 *     <none>
 * Callees:
 *     ACPIGpeEnableWakeEvents
 */

__int64 ACPIWakeEnableWakeEvents()
{
  __int64 result; // rax
  unsigned int i; // r9d
  __int64 v2; // r8

  result = 0LL;
  AcpiPowerLeavingS0 = 0;
  if ( !*((_BYTE *)AcpiInformation + 133) )
  {
    for ( i = 0;
          i < *((unsigned __int16 *)AcpiInformation + 51);
          *((_BYTE *)GpeCurEnable + v2) |= *((_BYTE *)GpeWakeEnable + v2) & (unsigned __int8)~*((_BYTE *)GpePending + v2) )
    {
      v2 = i++;
    }
    return ACPIGpeEnableWakeEvents();
  }
  return result;
}
