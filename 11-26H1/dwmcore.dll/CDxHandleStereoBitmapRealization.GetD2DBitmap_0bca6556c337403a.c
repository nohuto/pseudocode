/*
 * XREFs of ?GetD2DBitmap@CDxHandleStereoBitmapRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callers:
 *     ?GetD2DBitmap@CDxHandleStereoBitmapRealization@@WBAA@EAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 * Callees:
 *     ?EnsureD2DBitmap@CDxHandleStereoBitmapRealization@@MEAAJXZ
 *     ?GetCachedBitmap@CD2DBitmapCache@@QEAAJAEBVRenderTargetInfo@@PEAPEAUID2D1Bitmap1@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UseLeftBitmap@CDxHandleStereoBitmapRealization@@AEBA_NW4StereoContext@@@Z
 */

__int64 __fastcall CDxHandleStereoBitmapRealization::GetD2DBitmap(
        CDxHandleStereoBitmapRealization *this,
        const struct RenderTargetInfo *a2,
        struct ID2D1Bitmap1 **a3,
        char a4)
{
  CD2DBitmapCache **v4; // rdi
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  signed __int32 CachedBitmap; // eax
  signed __int32 v11; // eax

  v4 = (CD2DBitmapCache **)((char *)this - 80);
  *a3 = 0LL;
  v8 = CDxHandleStereoBitmapRealization::EnsureD2DBitmap((CDxHandleStereoBitmapRealization *)((char *)this - 80));
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x69u, 0LL);
  }
  else if ( CDxHandleStereoBitmapRealization::UseLeftBitmap((__int64)v4, *((_DWORD *)a2 + 3)) )
  {
    CachedBitmap = CD2DBitmapCache::GetCachedBitmap((CD2DBitmapCache *)v4, a2, a3, a4);
    v9 = CachedBitmap;
    if ( CachedBitmap < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedBitmap, 0x6Fu, 0LL);
    }
  }
  else
  {
    v11 = CD2DBitmapCache::GetCachedBitmap(v4[51], a2, a3, a4);
    v9 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x75u, 0LL);
    }
  }
  return v9;
}
