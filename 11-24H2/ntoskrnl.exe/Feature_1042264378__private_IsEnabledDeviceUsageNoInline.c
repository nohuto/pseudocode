/*
 * XREFs of Feature_1042264378__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 * Callees:
 *     Feature_1042264378__private_IsEnabledFallback
 */

__int64 Feature_1042264378__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1042264378__private_featureState & 0x10) != 0 )
  {
    return Feature_1042264378__private_featureState & 1;
  }
  else
  {
    return Feature_1042264378__private_IsEnabledFallback((unsigned int)Feature_1042264378__private_featureState, 3);
  }
}
