/*
 * XREFs of Feature_FasterCrc32__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RtlCrc32
 * Callees:
 *     Feature_FasterCrc32__private_IsEnabledFallback
 */

__int64 Feature_FasterCrc32__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FasterCrc32__private_featureState & 0x10) != 0 )
  {
    return Feature_FasterCrc32__private_featureState & 1;
  }
  else
  {
    return Feature_FasterCrc32__private_IsEnabledFallback((unsigned int)Feature_FasterCrc32__private_featureState, 3);
  }
}
