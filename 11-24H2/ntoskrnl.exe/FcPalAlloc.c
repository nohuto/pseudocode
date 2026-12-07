/*
 * XREFs of FcPalAlloc
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall FcPalAlloc(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'lPcF');
}
