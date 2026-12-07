/*
 * XREFs of Feature_4161427769__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiGetCharacterPlacementW
 * Callees:
 *     Feature_4161427769__private_IsEnabledFallback
 */

__int64 Feature_4161427769__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4161427769__private_featureState & 0x10) != 0 )
  {
    return Feature_4161427769__private_featureState & 1;
  }
  else
  {
    return Feature_4161427769__private_IsEnabledFallback((unsigned int)Feature_4161427769__private_featureState, 3);
  }
}
