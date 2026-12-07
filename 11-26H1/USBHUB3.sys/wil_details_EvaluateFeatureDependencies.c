/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState
 */

void wil_details_EvaluateFeatureDependencies()
{
  volatile signed __int32 **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  volatile signed __int32 v3; // edx
  int v4; // eax
  unsigned __int32 v5; // [rsp+30h] [rbp+8h]

  v0 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( !*v1 )
    {
      if ( ++v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
      {
        goto LABEL_21;
      }
    }
    if ( !v1 )
    {
      goto LABEL_21;
    }
    v2 = 0;
    do
    {
      v3 = **v1;
      if ( (v3 & 0x200) != 0 )
      {
        if ( (v3 & 0x180) != 0 )
        {
          v4 = (**v1 & 0x180) == 256;
        }
        else
        {
          v4 = *((_BYTE *)v1 + 31) != 0;
        }
        v2 = v2 & 0xFFFFFFBF | (v4 << 6) ^ **v1 & 0x40;
        _InterlockedXor(*v1, v2);
      }
      for ( v1 += 7; ; ++v1 )
      {
        if ( v1 >= (volatile signed __int32 **)&wil_details_featureDescriptors_z )
        {
          goto LABEL_21;
        }
        if ( *v1 )
        {
          break;
        }
      }
    }
    while ( v1 );
LABEL_21:
    while ( v0 < (volatile signed __int32 **)&wil_details_featureDescriptors_z )
    {
      if ( *v0 )
      {
LABEL_30:
        if ( v0 )
        {
          v5 = **v0;
          if ( (v5 & 0x200) != 0 )
          {
            wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v5, (__int64)v0);
          }
          for ( v0 += 7; v0 < (volatile signed __int32 **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 )
            {
              goto LABEL_30;
            }
          }
        }
        return;
      }
      ++v0;
    }
  }
}
