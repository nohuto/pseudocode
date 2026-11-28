/*
 * XREFs of ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x180160308
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x180503810 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@@Z @ 0x180502DB0 (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXHHPEAUtagRECT@@.c)
 */

void __fastcall CWallpaperRenderer::_DetermineImageScale(__int64 a1, _DWORD *a2, int a3, char a4, int *a5, int *a6)
{
  int v8; // r9d
  int SystemMetrics; // ebx
  int v10; // r8d
  int v11; // r8d
  float v12; // xmm3_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  float v15; // xmm1_4
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // edx
  struct tagRECT v19; // [rsp+28h] [rbp-30h] BYREF

  v8 = a2[3] - a2[1];
  SystemMetrics = a2[2] - *a2;
  if ( a3 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && (v16 = *(_QWORD *)(a1 + 16)) != 0 )
    {
      v17 = *a6;
      v18 = *a5;
      v19 = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        (CMultimonWallpaperState::CMultimonSpanLayout *)(v16 + 8),
        v18,
        v17,
        &v19);
      SystemMetrics = v19.right - v19.left;
      v8 = v19.bottom - v19.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v8 = GetSystemMetrics(79);
    }
LABEL_5:
    v12 = (float)*a5;
    v13 = (float)SystemMetrics / v12;
    v14 = (float)v8 / (float)*a6;
    if ( a4 || *(_DWORD *)(a1 + 24) != 3 )
      v15 = fmaxf(v13, v14);
    else
      v15 = fminf(v13, v14);
    *a5 = (int)((float)(v12 * v15) + 0.5);
    *a6 = (int)((float)((float)*a6 * v15) + 0.5);
    return;
  }
  v10 = a3 - 2;
  if ( !v10 )
  {
    *a5 = SystemMetrics;
    *a6 = v8;
    return;
  }
  v11 = v10 - 1;
  if ( !v11 || (unsigned int)(v11 - 1) <= 1 )
    goto LABEL_5;
}
