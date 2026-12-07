/*
 * XREFs of ?IsHardwareProtected@CD2DBitmap@@WEI@EBA_NXZ
 * Callers:
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 * Callees:
 *     ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 */

bool __fastcall CD2DBitmap::IsHardwareProtected(__int64 a1)
{
  return CD2DBitmap::IsHardwareProtected((CD2DBitmap *)(a1 - 72));
}
