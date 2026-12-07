/*
 * XREFs of ?GetD2DBitmap@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EAAJPEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 * Callees:
 *     ?GetD2DBitmap@CD2DBitmap@@UEAAJPEAPEAUID2D1Bitmap1@@_N@Z
 */

__int64 __fastcall IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetD2DBitmap(
        __int64 a1,
        struct ID2D1Bitmap1 **a2,
        char a3)
{
  return CD2DBitmap::GetD2DBitmap((CD2DBitmap *)(a1 - 184), a2, a3);
}
