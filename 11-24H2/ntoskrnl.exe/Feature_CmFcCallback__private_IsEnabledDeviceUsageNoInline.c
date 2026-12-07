/*
 * XREFs of Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmFcInitSystem1
 *     CmFcShutdownSystem
 * Callees:
 *     Feature_CmFcCallback__private_IsEnabledFallback
 */

__int64 Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CmFcCallback__private_featureState & 0x10) != 0 )
  {
    return Feature_CmFcCallback__private_featureState & 1;
  }
  else
  {
    return Feature_CmFcCallback__private_IsEnabledFallback((unsigned int)Feature_CmFcCallback__private_featureState, 3);
  }
}
