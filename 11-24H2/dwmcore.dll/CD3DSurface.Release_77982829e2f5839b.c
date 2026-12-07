/*
 * XREFs of ?Release@CD3DSurface@@UEAAKXZ
 * Callers:
 *     ?Release@CD3DSurface@@WHI@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WBAI@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WEI@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WFA@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WFI@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WGA@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WPA@EAAKXZ
 *     ?Release@CDeviceTextureTarget@@WPI@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CD3DSurface::Release(CD3DSurface *this)
{
  return CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(this);
}
