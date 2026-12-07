/*
 * XREFs of Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 *     ?GetResizeDCompositionSynchronizationObjectForWindow@@YAHPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?ResizeTimerFunc@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     EditionWindowBeginLayoutForDCompk
 *     EditionWindowLayoutCompleteForDCompk
 *     GreWindowResizeStarted
 *     NtUserCreateLayoutSyncForHwnd
 *     NtUserEnableSynchronizedLayout
 *     NtUserGetResizeDCompositionSynchronizationObject
 * Callees:
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback
 */

__int64 Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SynchronizedLayoutPublicApi__private_featureState & 0x10) != 0 )
  {
    return Feature_SynchronizedLayoutPublicApi__private_featureState & 1;
  }
  else
  {
    return Feature_SynchronizedLayoutPublicApi__private_IsEnabledFallback(
             (unsigned int)Feature_SynchronizedLayoutPublicApi__private_featureState,
             3);
  }
}
