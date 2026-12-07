/*
 * XREFs of Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?MakeCloneGroupContentResolutionValid@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledFallback
 */

__int64 Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UpdateContentResOnAllPathsShrink__private_featureState & 0x10) != 0 )
  {
    return Feature_UpdateContentResOnAllPathsShrink__private_featureState & 1;
  }
  else
  {
    return Feature_UpdateContentResOnAllPathsShrink__private_IsEnabledFallback(
             (unsigned int)Feature_UpdateContentResOnAllPathsShrink__private_featureState,
             3);
  }
}
