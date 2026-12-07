/*
 * XREFs of ?IsProtected@CDeviceTextureTarget@@WJI@EBA_NXZ
 * Callers:
 *     ?EnsureRealizationInternal@CCachedImageProducer@@IEAAJPEAVCDrawingContext@@PEAPEBVCCachedRealization@1@@Z
 *     ?GetDeviceTexture@CCachedImageProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetDeviceTexture@CRenderTargetBitmap@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?IsScreenReadBackCompatible@@YA_N_NPEAVIDeviceTextureTarget@@@Z
 *     ?IsScreenReadBackCompatible@CCachedTarget@CCachedVisualImage@@QEBA_N_N@Z
 *     ?IsUsableOnTarget@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 *     ?RecordUse@CCachedImageProducer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RecordUse@CRenderTargetBitmap@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?IsProtected@CDeviceTextureTarget@@UEBA_NXZ
 */

bool __fastcall CDeviceTextureTarget::IsProtected(__int64 a1)
{
  return CDeviceTextureTarget::IsProtected((CDeviceTextureTarget *)(a1 - 152));
}
