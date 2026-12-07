/*
 * XREFs of AcpiComposePciOscFeatures
 * Callers:
 *     AcpiEvaluateBiosMethodsOnCxlBus
 *     AcpiEvaluateBiosMethodsOnPciRootBus
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiComposePciOscFeatures(int a1)
{
  __int64 result; // rax
  __int64 i; // r10
  unsigned int v3; // r8d

  LODWORD(result) = 0;
  for ( i = 0LL; i != 3; ++i )
  {
    v3 = result | PciRootBusValidFeatureSets[i];
    if ( (a1 & PciRootBusValidFeatureSets[i]) != PciRootBusValidFeatureSets[i] )
    {
      v3 = result;
    }
    result = v3;
  }
  if ( !AcpiUseFlexibleOscHandoffRegValue && (a1 & 0x15) != 0x15 )
  {
    return 0LL;
  }
  return result;
}
