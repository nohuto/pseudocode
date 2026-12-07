/*
 * XREFs of ?GetDeviceTexture@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CDxHandleStereoBitmapRealization@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 *     ?GetCachedTexture@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UseLeftBitmap@CDxHandleStereoBitmapRealization@@AEBA_NW4StereoContext@@@Z
 */

__int64 __fastcall CDxHandleStereoBitmapRealization::GetDeviceTexture(
        CD2DBitmapCache **this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  CD2DBitmapCache *v3; // rsi
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  signed __int32 CachedTexture; // eax
  signed __int32 v10; // eax

  *a3 = 0LL;
  v3 = (CD2DBitmapCache *)(this - 10);
  v7 = CDxHandleStereoBitmapRealization::EnsureD2DBitmap((CDxHandleStereoBitmapRealization *)(this - 10));
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x4Fu, 0LL);
  }
  else if ( CDxHandleStereoBitmapRealization::UseLeftBitmap((__int64)v3, *((_DWORD *)a2 + 3)) )
  {
    CachedTexture = CD2DBitmapCache::GetCachedTexture(v3, a2, a3);
    v8 = CachedTexture;
    if ( CachedTexture < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedTexture, 0x53u, 0LL);
    }
  }
  else
  {
    v10 = CD2DBitmapCache::GetCachedTexture(this[41], a2, a3);
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x58u, 0LL);
    }
  }
  return v8;
}
