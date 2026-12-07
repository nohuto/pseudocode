/*
 * XREFs of ACPIGpeValidIndex
 * Callers:
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIGpeIndexToByteIndex
 *     ACPIGpeInstallRemoveIndex
 *     ACPIVectorConnect
 * Callees:
 *     <none>
 */

bool __fastcall ACPIGpeValidIndex(unsigned int a1)
{
  unsigned int v1; // r8d
  bool result; // al

  result = 1;
  if ( a1 >= 8 * (unsigned int)*((unsigned __int16 *)AcpiInformation + 43) )
  {
    v1 = *((unsigned __int16 *)AcpiInformation + 50);
    if ( a1 < v1 || a1 >= v1 + 8 * *((unsigned __int16 *)AcpiInformation + 49) )
    {
      return 0;
    }
  }
  return result;
}
