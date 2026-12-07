/*
 * XREFs of Feature_1563397432__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callees:
 *     Feature_1563397432__private_IsEnabledFallback
 */

__int64 Feature_1563397432__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1563397432__private_featureState & 0x10) != 0 )
  {
    return Feature_1563397432__private_featureState & 1;
  }
  else
  {
    return Feature_1563397432__private_IsEnabledFallback((unsigned int)Feature_1563397432__private_featureState, 3);
  }
}
