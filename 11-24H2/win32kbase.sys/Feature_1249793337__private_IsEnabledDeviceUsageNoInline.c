/*
 * XREFs of Feature_1249793337__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 * Callees:
 *     Feature_1249793337__private_IsEnabledFallback
 */

__int64 Feature_1249793337__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1249793337__private_featureState & 0x10) != 0 )
  {
    return Feature_1249793337__private_featureState & 1;
  }
  else
  {
    return Feature_1249793337__private_IsEnabledFallback((unsigned int)Feature_1249793337__private_featureState, 3);
  }
}
