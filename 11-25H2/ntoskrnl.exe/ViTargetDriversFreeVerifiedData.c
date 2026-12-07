/*
 * XREFs of ViTargetDriversFreeVerifiedData
 * Callers:
 *     VfTargetDriversAdd
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetDriversRemove
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ViTargetDriversFreeVerifiedData(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'DVfV');
  }
}
