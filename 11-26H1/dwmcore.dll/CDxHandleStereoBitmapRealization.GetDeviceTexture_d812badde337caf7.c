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
        CDxHandleStereoBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct IDeviceTexture **a3)
{
  CD2DBitmapCache **v3; // rdi
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 CachedTexture; // eax
  signed __int32 v9; // eax

  v3 = (CD2DBitmapCache **)((char *)this - 80);
  *a3 = 0LL;
  v6 = CDxHandleStereoBitmapRealization::EnsureD2DBitmap((CDxHandleStereoBitmapRealization *)((char *)this - 80));
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x4Fu, 0LL);
  }
  else if ( CDxHandleStereoBitmapRealization::UseLeftBitmap((__int64)v3, *((_DWORD *)a2 + 3)) )
  {
    CachedTexture = CD2DBitmapCache::GetCachedTexture((CD2DBitmapCache *)v3, a2, a3);
    v7 = CachedTexture;
    if ( CachedTexture < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedTexture, 0x53u, 0LL);
    }
  }
  else
  {
    v9 = CD2DBitmapCache::GetCachedTexture(v3[51], a2, a3);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x58u, 0LL);
    }
  }
  return v7;
}
