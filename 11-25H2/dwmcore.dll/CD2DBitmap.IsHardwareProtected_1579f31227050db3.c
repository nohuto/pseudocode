/*
 * XREFs of ?IsHardwareProtected@CD2DBitmap@@UEBA_NXZ
 * Callers:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?IsHardwareProtected@CD2DBitmap@@WEI@EBA_NXZ
 *     ?IsHardwareProtected@CD2DBitmap@@WFI@EBA_NXZ
 *     ?IsHardwareProtected@CDxHandleBitmapRealization@@UEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CD2DBitmap::IsHardwareProtected(CD2DBitmap *this)
{
  return (*((_DWORD *)this + 46) & 0x80000) != 0;
}
