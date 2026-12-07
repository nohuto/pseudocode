/*
 * XREFs of ?OnDestinationClientRectChanged@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callees:
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 */

void __fastcall CThumbnailVisual::OnDestinationClientRectChanged(CThumbnailVisual *this)
{
  CThumbnailVisual::SetDirtyFlags(this, 4096);
}
