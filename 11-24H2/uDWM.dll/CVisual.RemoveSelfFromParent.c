/*
 * XREFs of ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 * Callers:
 *     ??1CProjectedShadowScene@@MEAA@XZ
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callees:
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CVisual::RemoveSelfFromParent(CContainerVisual **this)
{
  if ( this[3] )
  {
    return CContainerVisual::RemoveChild(this[3], this);
  }
  else
  {
    return 0LL;
  }
}
