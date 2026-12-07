/*
 * XREFs of Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Amd64InitializeProfiling
 *     Amd64InitializeUncoreProfiling
 *     DefaultInitializeProfiling
 *     HalpInitializeProfiling
 *     InitCounterGroupAps
 * Callees:
 *     Feature_Test52061194__private_IsEnabledFallback
 */

__int64 Feature_Test52061194__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Test52061194__private_featureState & 0x10) != 0 )
  {
    return Feature_Test52061194__private_featureState & 1;
  }
  else
  {
    return Feature_Test52061194__private_IsEnabledFallback((unsigned int)Feature_Test52061194__private_featureState, 3);
  }
}
