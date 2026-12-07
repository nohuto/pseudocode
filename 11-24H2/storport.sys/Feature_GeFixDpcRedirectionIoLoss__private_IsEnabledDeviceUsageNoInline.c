/*
 * XREFs of Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DllInitialize
 * Callees:
 *     Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledFallback
 */

__int64 Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GeFixDpcRedirectionIoLoss__private_featureState & 0x10) != 0 )
  {
    return Feature_GeFixDpcRedirectionIoLoss__private_featureState & 1;
  }
  else
  {
    return Feature_GeFixDpcRedirectionIoLoss__private_IsEnabledFallback(
             (unsigned int)Feature_GeFixDpcRedirectionIoLoss__private_featureState,
             3);
  }
}
