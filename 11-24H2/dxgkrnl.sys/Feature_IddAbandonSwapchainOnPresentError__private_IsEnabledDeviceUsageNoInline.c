/*
 * XREFs of Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _lambda_ba79fcfcec50c3cbcb883a4aee59b6f6_::operator()
 * Callees:
 *     Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledFallback
 */

__int64 Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IddAbandonSwapchainOnPresentError__private_featureState & 0x10) != 0 )
  {
    return Feature_IddAbandonSwapchainOnPresentError__private_featureState & 1;
  }
  else
  {
    return Feature_IddAbandonSwapchainOnPresentError__private_IsEnabledFallback(
             (unsigned int)Feature_IddAbandonSwapchainOnPresentError__private_featureState,
             3);
  }
}
