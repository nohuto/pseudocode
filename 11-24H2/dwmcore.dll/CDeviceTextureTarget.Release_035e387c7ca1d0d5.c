/*
 * XREFs of ?Release@CDeviceTextureTarget@@WBAI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CD3DSurface@@UEAAKXZ
 */

__int64 __fastcall CDeviceTextureTarget::Release(__int64 a1)
{
  return CD3DSurface::Release((CD3DSurface *)(a1 - 264));
}
