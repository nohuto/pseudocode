/*
 * XREFs of Feature_2217893176__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfMoveReparsePoint
 * Callees:
 *     Feature_2217893176__private_IsEnabledFallback
 */

__int64 Feature_2217893176__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2217893176__private_featureState & 0x10) != 0 )
  {
    return Feature_2217893176__private_featureState & 1;
  }
  else
  {
    return Feature_2217893176__private_IsEnabledFallback((unsigned int)Feature_2217893176__private_featureState, 3);
  }
}
