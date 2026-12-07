/*
 * XREFs of ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 * Callers:
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Destroy@CContainerVisual@@IEAAXXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?RemoveAll@VisualCollection@@QEAAXXZ
 */

void __fastcall CContainerVisual::RemoveAllChildren(CContainerVisual *this)
{
  VisualCollection::RemoveAll((CContainerVisual *)((char *)this + 144));
}
