/*
 * XREFs of Feature_4131803451__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlCancelNotify
 *     FsRtlNotifyCleanupOneEntry
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 * Callees:
 *     Feature_4131803451__private_IsEnabledFallback
 */

__int64 Feature_4131803451__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4131803451__private_featureState & 0x10) != 0 )
  {
    return Feature_4131803451__private_featureState & 1;
  }
  else
  {
    return Feature_4131803451__private_IsEnabledFallback((unsigned int)Feature_4131803451__private_featureState, 3);
  }
}
