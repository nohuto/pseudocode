/*
 * XREFs of ?IsPrimaryResource@?$IDeviceResourceMethodsT@VCD2DResource@@VID2DBitmap@@@@WEI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryResource@?$IDeviceResourceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBA_NXZ
 */

char __fastcall IDeviceResourceMethodsT<CD2DResource,ID2DBitmap>::IsPrimaryResource(__int64 a1)
{
  return IDeviceResourceMethodsT<CD2DBitmap,IDeviceTextureTarget>::IsPrimaryResource(a1 - 72);
}
