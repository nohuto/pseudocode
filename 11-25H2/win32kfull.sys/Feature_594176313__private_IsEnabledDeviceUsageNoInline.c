/*
 * XREFs of Feature_594176313__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CreateStandardMonoPattern
 * Callees:
 *     Feature_594176313__private_IsEnabledFallback
 */

__int64 Feature_594176313__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_594176313__private_featureState & 0x10) != 0 )
  {
    return Feature_594176313__private_featureState & 1;
  }
  else
  {
    return Feature_594176313__private_IsEnabledFallback((unsigned int)Feature_594176313__private_featureState, 3);
  }
}
