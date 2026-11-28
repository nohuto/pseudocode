/*
 * XREFs of ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x1804F54C0
 * Callers:
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18001A410 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1801672D8 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E4248 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x1804F7724 (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        int a2,
        int a3,
        struct tagRECT *a4)
{
  const RECT *v6; // r15
  HRGN RectRgnIndirect; // rax
  HRGN v8; // rdi
  DWORD RegionData; // ebp
  _RGNDATA *v10; // rax
  const RECT *v11; // rsi
  int right; // eax
  const RECT *v13; // rsi
  __int64 v14; // rbp
  tagRECT rcDst; // [rsp+20h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 3) && a2 != -1 && a3 != -1 && (a2 != *(_DWORD *)this || a3 != *((_DWORD *)this + 1)) )
  {
    *(_DWORD *)this = a2;
    v6 = (const RECT *)((char *)this + 8);
    *((_DWORD *)this + 1) = a3;
    *((_DWORD *)this + 2) = GetSystemMetrics(76);
    *((_DWORD *)this + 3) = GetSystemMetrics(77);
    *((_DWORD *)this + 4) = v6->left + GetSystemMetrics(78);
    *((_DWORD *)this + 5) = *((_DWORD *)this + 3) + GetSystemMetrics(79);
    RectRgnIndirect = CreateRectRgnIndirect(v6);
    v8 = RectRgnIndirect;
    if ( RectRgnIndirect )
    {
      if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, *((HRGN *)this + 3), 4) )
      {
        RegionData = GetRegionData(v8, 0, 0LL);
        v10 = (_RGNDATA *)operator new[](RegionData, (const struct std::nothrow_t *)&std::nothrow);
        v11 = (const RECT *)v10;
        if ( v10 )
        {
          if ( GetRegionData(v8, RegionData, v10) == RegionData )
          {
            right = v11->right;
            v13 = v11 + 2;
            if ( right > 0 )
            {
              v14 = (unsigned int)right;
              do
              {
                rcDst = 0LL;
                if ( IntersectRect(&rcDst, v6, v13) )
                  CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(this, &rcDst);
                ++v13;
                --v14;
              }
              while ( v14 );
            }
          }
        }
      }
      DeleteObject(v8);
    }
  }
  CopyRect(a4, (const RECT *)((char *)this + 8));
}
