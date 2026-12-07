/*
 * XREFs of Feature_Test52061194__private_IsEnabledNoReportingNoInline
 * Callers:
 *     HalpCollectProfileOwnershipStatusInternal
 *     HalpCollectSamplingProfileCorruptionStatusInternal
 *     HalpPerfInterrupt
 *     HalpScanForProfilingCorruptionInternal
 * Callees:
 *     Feature_Test52061194__private_IsEnabledFallback
 */

__int64 Feature_Test52061194__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_Test52061194__private_featureState & 2) != 0 )
  {
    return Feature_Test52061194__private_featureState & 1;
  }
  else
  {
    return Feature_Test52061194__private_IsEnabledFallback((unsigned int)Feature_Test52061194__private_featureState, 0);
  }
}
