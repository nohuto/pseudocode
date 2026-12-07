/*
 * XREFs of Feature_261863737__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 * Callees:
 *     Feature_261863737__private_IsEnabledFallback
 */

__int64 Feature_261863737__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_261863737__private_featureState & 0x10) != 0 )
  {
    return Feature_261863737__private_featureState & 1;
  }
  else
  {
    return Feature_261863737__private_IsEnabledFallback((unsigned int)Feature_261863737__private_featureState, 3);
  }
}
