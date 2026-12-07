/*
 * XREFs of ?MarkFullInvalid@CCachedTexture@@QEAAXXZ
 * Callers:
 *     ?InitSecondary@CCachedTexture@@IEAAJPEAVICrossAdapterTexture@@@Z
 *     ?Transcode@CTranscodeBitmap@@QEAAJPEAVIDeviceTexture@@AEBUPixelFormatInfo@@@Z
 *     ?UpdateCrossAdapterSource@CTextureCollection@@IEAAJXZ
 * Callees:
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 *     ?TrackInvalidRegions@CCachedTexture@@IEBA_NXZ
 */

void __fastcall CCachedTexture::MarkFullInvalid(CCachedTexture *this)
{
  __int64 v1; // rcx

  if ( CCachedTexture::TrackInvalidRegions(this) )
  {
    CRegion::SetRectangle((CRegion *)(v1 + 40), (const struct MilRectU *)(v1 + 24));
  }
}
