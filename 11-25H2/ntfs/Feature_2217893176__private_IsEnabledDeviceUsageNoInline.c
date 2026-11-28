/*
 * XREFs of Feature_2217893176__private_IsEnabledDeviceUsageNoInline @ 0x140052A1C
 * Callers:
 *     TxfMoveReparsePoint @ 0x1401DCDC0 (TxfMoveReparsePoint.c)
 * Callees:
 *     Feature_2217893176__private_IsEnabledFallback @ 0x140052A54 (Feature_2217893176__private_IsEnabledFallback.c)
 */

__int64 Feature_2217893176__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2217893176__private_featureState & 0x10) != 0 )
    return Feature_2217893176__private_featureState & 1;
  else
    return Feature_2217893176__private_IsEnabledFallback((unsigned int)Feature_2217893176__private_featureState, 3LL);
}
