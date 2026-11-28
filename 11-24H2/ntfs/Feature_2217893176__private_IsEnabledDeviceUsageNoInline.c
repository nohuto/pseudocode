/*
 * XREFs of Feature_2217893176__private_IsEnabledDeviceUsageNoInline @ 0x140052A6C
 * Callers:
 *     TxfMoveReparsePoint @ 0x1401DCEA0 (TxfMoveReparsePoint.c)
 * Callees:
 *     Feature_2217893176__private_IsEnabledFallback @ 0x140052AA4 (Feature_2217893176__private_IsEnabledFallback.c)
 */

__int64 Feature_2217893176__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2217893176__private_featureState & 0x10) != 0 )
    return Feature_2217893176__private_featureState & 1;
  else
    return Feature_2217893176__private_IsEnabledFallback((unsigned int)Feature_2217893176__private_featureState, 3LL);
}
