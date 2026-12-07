/*
 * XREFs of ?OnSourceWindowVisualCreated@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 */

void __fastcall CThumbnailVisual::OnSourceWindowVisualCreated(CThumbnailVisual *this)
{
  CThumbnailVisual::SetDirtyFlags(this, 0x2000);
}
