/*
 * XREFs of wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults
 * Callers:
 *     wil_details_PopulateInitialConfiguredFeatureStatesFromBuffers
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding
 */

void __fastcall wil_details_PopulateInitialConfiguredFeatureStatesWithDefaults(__int64 (__fastcall **a1)())
{
  __int64 v1; // rdx

  if ( a1 )
  {
    v1 = 262662LL;
    do
    {
      *(_QWORD *)*a1 = v1;
      a1 = wil_details_FeatureDescriptors_SkipPadding(a1 + 7);
    }
    while ( a1 );
  }
}
