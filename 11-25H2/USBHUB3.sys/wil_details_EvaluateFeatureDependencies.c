/*
 * XREFs of wil_details_EvaluateFeatureDependencies
 * Callers:
 *     wil_details_ReevaluateOnFeatureConfigurationChange
 *     wil_InitializeFeatureStaging
 * Callees:
 *     wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState
 */

__int64 wil_details_EvaluateFeatureDependencies()
{
  volatile signed __int32 **v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  unsigned __int32 v6; // [rsp+30h] [rbp+8h]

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
      result = (__int64)*v1;
      v4 = **v1;
      if ( (v4 & 0x200) != 0 )
      {
        v5 = 0;
        if ( (v4 & 0x180) != 0 )
        {
          LOBYTE(v5) = (**v1 & 0x180) == 256;
        }
        else
        {
          LOBYTE(v5) = *((_BYTE *)v1 + 31) != 0;
        }
        v2 = v2 & 0xFFFFFFBF | (v5 << 6) ^ **v1 & 0x40;
        result = (__int64)*v1;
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
          v6 = **v0;
          result = v6;
          if ( (v6 & 0x200) != 0 )
          {
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, (__int64)v0);
          }
          for ( v0 += 7; v0 < (volatile signed __int32 **)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 )
            {
              goto LABEL_30;
            }
          }
        }
        return result;
      }
      ++v0;
    }
  }
  return result;
}
