/*
 * XREFs of ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 * Callers:
 *     ?SetupDelay@CDisplayBlackCurtainAnimatedVisual@@AEAAJXZ
 *     ?SetupDelay@CDisplayDisconnectAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayDuplicateAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayExtendToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?SetupDelayBeforeEntranceAnimation@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?StartImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartImplLegacy@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 */

__int64 __fastcall CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(CDisplayAnimatedVisual *this)
{
  *((_BYTE *)this + 394) = 1;
  return CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(this);
}
