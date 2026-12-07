/*
 * XREFs of PoGetThermalRequestSupport
 * Callers:
 *     PoSetThermalActiveCooling
 * Callees:
 *     <none>
 */

BOOLEAN PoGetThermalRequestSupport(PVOID ThermalRequest, PO_THERMAL_REQUEST_TYPE Type)
{
  __int64 v2; // r8
  BOOLEAN result; // al
  bool v4; // zf

  v2 = *((_QWORD *)ThermalRequest + 4);
  result = 0;
  if ( Type )
  {
    if ( Type != PoThermalRequestActive )
    {
      return result;
    }
    v4 = *(_QWORD *)(v2 + 144) == 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 152) == 0LL;
  }
  return !v4;
}
