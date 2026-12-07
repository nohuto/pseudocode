/*
 * XREFs of Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmCheckComputeHeteroResponseEx
 * Callees:
 *     Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledFallback
 */

__int64 Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UnparkPCoresOnUnimportantUtility__private_featureState & 0x10) != 0 )
  {
    return Feature_UnparkPCoresOnUnimportantUtility__private_featureState & 1;
  }
  else
  {
    return Feature_UnparkPCoresOnUnimportantUtility__private_IsEnabledFallback(
             (unsigned int)Feature_UnparkPCoresOnUnimportantUtility__private_featureState,
             3LL);
  }
}
