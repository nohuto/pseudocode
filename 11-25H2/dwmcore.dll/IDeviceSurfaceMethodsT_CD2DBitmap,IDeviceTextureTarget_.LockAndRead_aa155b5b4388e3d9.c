/*
 * XREFs of ?LockAndRead@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@UEBAXPEBVID2DContextOwner@@@Z
 * Callers:
 *     ?LockAndRead@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WKI@EBAXPEBVID2DContextOwner@@@Z
 *     ?LockAndRead@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBAXPEBVID2DContextOwner@@@Z
 * Callees:
 *     ?LockAndRead@CD2DBitmap@@UEBAXPEBVID2DContextOwner@@@Z
 */

// attributes: thunk
void __fastcall IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::LockAndRead(
        CD2DBitmap *this,
        const struct ID2DContextOwner *a2)
{
  CD2DBitmap::LockAndRead(this, a2);
}
