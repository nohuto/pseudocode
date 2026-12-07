/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState
 *     wil_details_FeatureDescriptors_SkipPadding
 */

volatile signed __int32 **wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&Feature_ShortQosHysteresisIntel__private_descriptor);
  if ( v0 )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
        {
          LOBYTE(v4) = (v2 & v3) == 256;
        }
        else
        {
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        }
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 );
  }
  for ( i = &Feature_ShortQosHysteresisIntel__private_descriptor; ; i = (int **)(v7 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( !result )
    {
      break;
    }
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, (__int64)result);
  }
  return result;
}
