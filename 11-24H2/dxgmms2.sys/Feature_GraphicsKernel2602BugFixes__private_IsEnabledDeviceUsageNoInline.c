/*
 * XREFs of Feature_GraphicsKernel2602BugFixes__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     Feature_GraphicsKernel2602BugFixes__private_IsEnabledFallback
 */

__int64 Feature_GraphicsKernel2602BugFixes__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GraphicsKernel2602BugFixes__private_featureState & 0x10) != 0 )
  {
    return Feature_GraphicsKernel2602BugFixes__private_featureState & 1;
  }
  else
  {
    return Feature_GraphicsKernel2602BugFixes__private_IsEnabledFallback(
             (unsigned int)Feature_GraphicsKernel2602BugFixes__private_featureState,
             3);
  }
}
