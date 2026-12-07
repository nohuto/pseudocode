/*
 * XREFs of ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 * Callers:
 *     ?IsHardwareProtected@?$CDeviceTextureT@VIDeviceTexture@@@@WHI@EBA_NXZ
 *     ?IsHardwareProtected@CD2DBitmap@@WEI@EBA_NXZ
 *     ?IsHardwareProtected@CD2DBitmap@@WFI@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CD2DBitmap::IsHardwareProtected(CD2DBitmap *this)
{
  return (*((_DWORD *)this + 46) & 0x80000) != 0;
}
