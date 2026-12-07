/*
 * XREFs of ?OnSWRInvalidated@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXK@Z
 * Callees:
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 */

void __fastcall CThumbnailVisual::OnSWRInvalidated(
        CThumbnailVisual *this,
        const struct CSecondaryWindowRepresentation *a2)
{
  CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)((char *)this - 320), 256);
}
