/*
 * XREFs of ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WPA@EAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?ReleaseDeviceTarget@CRenderTargetBitmap@@IEAAXXZ
 * Callees:
 *     ?RemoveResourceNotifier@?$IDeviceResourceMethodsT@VCD2DResource@@VID2DBitmap@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 */

char *__fastcall IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::RemoveResourceNotifier(
        __int64 a1,
        unsigned __int64 a2)
{
  return IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>::RemoveResourceNotifier(a1 - 240, a2);
}
