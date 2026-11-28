/*
 * XREFs of wil_details_FeatureDescriptors_SkipPadding @ 0x1800F121C
 * Callers:
 *     wil_details_InvalidateFeatureStateCaches @ 0x1800F1170 (wil_details_InvalidateFeatureStateCaches.c)
 *     wil_details_FlushFeatureUsageCache @ 0x1800F11C0 (wil_details_FlushFeatureUsageCache.c)
 *     wil_InitializeFeatureStaging @ 0x1801184B0 (wil_InitializeFeatureStaging.c)
 * Callees:
 *     <none>
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *__fastcall wil_details_FeatureDescriptors_SkipPadding(
        const IMAGE_DELAYLOAD_DESCRIPTOR *a1)
{
  while ( a1 < &wil_details_featureDescriptors_z )
  {
    if ( *(_QWORD *)&a1->Attributes.AllAttributes )
      return a1;
    a1 = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)a1 + 8);
  }
  return 0LL;
}
