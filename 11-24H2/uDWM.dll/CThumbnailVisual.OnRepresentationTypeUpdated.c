/*
 * XREFs of ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?_AcceptBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?OnRepresentationTypeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 */

void __fastcall CThumbnailVisual::OnRepresentationTypeUpdated(CSecondaryWindowRepresentation **this)
{
  CSecondaryWindowRepresentation *v2; // rcx

  if ( CThumbnailVisual::_IsImmersiveIconic((CThumbnailVisual *)this) )
  {
    CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)this, 4096);
    CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)this, 0x8000);
    CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)this, 0x10000);
  }
  v2 = this[42];
  if ( v2 )
  {
    CSecondaryWindowRepresentation::OnRepresentationTypeUpdated(v2);
  }
}
