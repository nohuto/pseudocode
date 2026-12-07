/*
 * XREFs of AMLIIsEqualHandle
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIEcStartDevice
 *     GetPciAddressWorker
 * Callees:
 *     <none>
 */

bool __fastcall AMLIIsEqualHandle(_QWORD *a1, _QWORD *a2)
{
  if ( a1 )
  {
    if ( a2 )
    {
      return *a1 == *a2;
    }
    return 0;
  }
  return !a2;
}
