/*
 * XREFs of ?IsHardwareProtected@CDeviceTextureTarget@@WBAA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CDeviceTextureTarget@@UEBA_NXZ
 */

bool __fastcall CDeviceTextureTarget::IsHardwareProtected(__int64 a1)
{
  return CDeviceTextureTarget::IsHardwareProtected((CDeviceTextureTarget *)(a1 - 256));
}
