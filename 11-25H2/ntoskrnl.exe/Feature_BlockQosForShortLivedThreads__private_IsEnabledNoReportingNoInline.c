/*
 * XREFs of Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline
 * Callers:
 *     PpmPerfSetProcessorIdle
 *     PpmRegisterPerfStates
 * Callees:
 *     Feature_BlockQosForShortLivedThreads__private_IsEnabledFallback
 */

__int64 Feature_BlockQosForShortLivedThreads__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_BlockQosForShortLivedThreads__private_featureState & 2) != 0 )
  {
    return Feature_BlockQosForShortLivedThreads__private_featureState & 1;
  }
  else
  {
    return Feature_BlockQosForShortLivedThreads__private_IsEnabledFallback(
             (unsigned int)Feature_BlockQosForShortLivedThreads__private_featureState,
             0);
  }
}
