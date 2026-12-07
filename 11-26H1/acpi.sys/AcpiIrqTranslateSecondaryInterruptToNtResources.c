/*
 * XREFs of AcpiIrqTranslateSecondaryInterruptToNtResources
 * Callers:
 *     IrqArbAddAllocation
 *     IrqArbpFindSuitableRangeIsa
 * Callees:
 *     AcpiExternalQueryTranslatedDescriptorForGsiv
 */

__int64 __fastcall AcpiIrqTranslateSecondaryInterruptToNtResources(unsigned int a1, __int64 a2)
{
  return AcpiExternalQueryTranslatedDescriptorForGsiv(a1, a2);
}
