/*
 * XREFs of ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 * Callers:
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WBAA@EBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WEI@EBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WFI@EBA_NXZ
 *     ?IsHardwareProtected@CDeviceTextureTarget@@WPA@EBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CDeviceTextureTarget::IsHardwareProtected(CDeviceTextureTarget *this)
{
  return *((_BYTE *)this + 288) || (*((_DWORD *)this + 46) & 0x80000) != 0;
}
