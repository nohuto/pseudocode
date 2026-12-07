/*
 * XREFs of Feature_ETWStackExpandedStackwalks__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EtwpExpandStackAndWalkFrameChain
 *     EtwpTraceStackWalk
 * Callees:
 *     Feature_ETWStackExpandedStackwalks__private_IsEnabledFallback
 */

__int64 Feature_ETWStackExpandedStackwalks__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ETWStackExpandedStackwalks__private_featureState & 0x10) != 0 )
  {
    return Feature_ETWStackExpandedStackwalks__private_featureState & 1;
  }
  else
  {
    return Feature_ETWStackExpandedStackwalks__private_IsEnabledFallback(
             (unsigned int)Feature_ETWStackExpandedStackwalks__private_featureState,
             3LL);
  }
}
