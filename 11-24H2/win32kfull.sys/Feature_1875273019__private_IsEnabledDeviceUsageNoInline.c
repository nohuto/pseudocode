/*
 * XREFs of Feature_1875273019__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsValidFONTDIFF@@YA_NPEBXKJ@Z
 *     ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 * Callees:
 *     Feature_1875273019__private_IsEnabledFallback
 */

__int64 Feature_1875273019__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1875273019__private_featureState & 0x10) != 0 )
  {
    return Feature_1875273019__private_featureState & 1;
  }
  else
  {
    return Feature_1875273019__private_IsEnabledFallback((unsigned int)Feature_1875273019__private_featureState, 3);
  }
}
