/*
 * XREFs of ?QueryInterface@CDeviceTextureTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCrossAdapterTexture@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CD2DBitmap@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CD2DBitmap@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CD2DBitmap@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CD3DSurface@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDeviceTextureTarget@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CDeviceTextureTarget::QueryInterface(
        volatile signed __int32 *this,
        _QWORD *a2,
        volatile signed __int32 **a3)
{
  return CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>::InternalQueryInterface(this, a2, a3);
}
