/*
 * XREFs of Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmpInitCmRM
 *     CmpStartCLFSLog
 *     CmpStartRMLog
 * Callees:
 *     Feature_CLFS_Signing__private_IsEnabledFallback
 */

__int64 Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLFS_Signing__private_featureState & 0x10) != 0 )
  {
    return Feature_CLFS_Signing__private_featureState & 1;
  }
  else
  {
    return Feature_CLFS_Signing__private_IsEnabledFallback(
             (unsigned int)Feature_CLFS_Signing__private_featureState,
             3LL);
  }
}
