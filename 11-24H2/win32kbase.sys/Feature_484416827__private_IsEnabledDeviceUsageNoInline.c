/*
 * XREFs of Feature_484416827__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     Feature_484416827__private_IsEnabledFallback
 */

__int64 Feature_484416827__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_484416827__private_featureState & 0x10) != 0 )
  {
    return Feature_484416827__private_featureState & 1;
  }
  else
  {
    return Feature_484416827__private_IsEnabledFallback((unsigned int)Feature_484416827__private_featureState, 3);
  }
}
