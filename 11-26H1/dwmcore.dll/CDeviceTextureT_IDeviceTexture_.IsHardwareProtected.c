/*
 * XREFs of ?IsHardwareProtected@?$CDeviceTextureT@VIDeviceTexture@@@@WHI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 */

bool __fastcall CDeviceTextureT<IDeviceTexture>::IsHardwareProtected(__int64 a1)
{
  return CD2DBitmap::IsHardwareProtected((CD2DBitmap *)(a1 - 120));
}
