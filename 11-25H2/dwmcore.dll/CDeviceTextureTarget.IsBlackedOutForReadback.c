/*
 * XREFs of ?IsBlackedOutForReadback@CDeviceTextureTarget@@UEBA_NXZ
 * Callers:
 *     ?IsUsableOnTarget@CCachedRealization@CCachedImageProducer@@QEBA_NAEBVRenderTargetInfo@@_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDeviceTextureTarget::IsBlackedOutForReadback(CDeviceTextureTarget *this)
{
  return *((_BYTE *)this + 51);
}
