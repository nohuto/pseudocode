/*
 * XREFs of FcPalFree
 * Callers:
 *     FseInitializeGovernedFeaturesEffectiveStates
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall FcPalFree(void *a1)
{
  ExFreePoolWithTag(a1, 'lPcF');
}
