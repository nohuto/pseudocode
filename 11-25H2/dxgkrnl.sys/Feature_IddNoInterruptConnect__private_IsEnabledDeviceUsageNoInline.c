/*
 * XREFs of Feature_IddNoInterruptConnect__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DpiFdoConnectInterrupt
 * Callees:
 *     Feature_IddNoInterruptConnect__private_IsEnabledFallback
 */

__int64 Feature_IddNoInterruptConnect__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddNoInterruptConnect__private_featureState & 0x10) != 0 )
  {
    return Feature_IddNoInterruptConnect__private_featureState & 1;
  }
  else
  {
    return Feature_IddNoInterruptConnect__private_IsEnabledFallback(
             (unsigned int)Feature_IddNoInterruptConnect__private_featureState,
             3);
  }
}
