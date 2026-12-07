/*
 * XREFs of Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KiCheckPreferredHeteroProcessor
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSwapThread
 * Callees:
 *     Feature_HeteroRescheduleFixes__private_IsEnabledFallback
 */

__int64 Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_HeteroRescheduleFixes__private_featureState & 2) != 0 )
  {
    return Feature_HeteroRescheduleFixes__private_featureState & 1;
  }
  else
  {
    return Feature_HeteroRescheduleFixes__private_IsEnabledFallback(
             (unsigned int)Feature_HeteroRescheduleFixes__private_featureState,
             0);
  }
}
