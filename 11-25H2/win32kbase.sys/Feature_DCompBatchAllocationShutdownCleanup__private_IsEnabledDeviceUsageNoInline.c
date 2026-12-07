/*
 * XREFs of Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callees:
 *     Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledFallback
 */

__int64 Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DCompBatchAllocationShutdownCleanup__private_featureState & 0x10) != 0 )
  {
    return Feature_DCompBatchAllocationShutdownCleanup__private_featureState & 1;
  }
  else
  {
    return Feature_DCompBatchAllocationShutdownCleanup__private_IsEnabledFallback(
             (unsigned int)Feature_DCompBatchAllocationShutdownCleanup__private_featureState,
             3);
  }
}
