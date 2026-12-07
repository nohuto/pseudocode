/*
 * XREFs of ?_GetOffsetAndTileMode@CWallpaperRenderer@@AEBAXPEBUtagRECT@@PEBUtagBITMAP@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAH4@Z
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaperHelper@CWallpaperRenderer@@AEBA_NPEAUHBITMAP__@@AEBUtagRECT@@PEAPEAU2@@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CWallpaperRenderer::_GetOffsetAndTileMode(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        int a4,
        char a5,
        int *a6,
        int *a7)
{
  int SystemMetrics; // ebx
  int v10; // r10d
  int v11; // r14d
  const RECT *v12; // rdx
  LONG top; // eax
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  tagRECT v17; // [rsp+20h] [rbp-38h] BYREF

  SystemMetrics = a2[2] - *a2;
  v10 = a2[3] - a2[1];
  v11 = 2;
  v17 = 0LL;
  if ( a4 == 5 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 && (v12 = *(const RECT **)(a1 + 16)) != 0LL )
    {
      CopyRect(&v17, v12 + 1);
      SystemMetrics = v17.right - v17.left;
      v10 = v17.bottom - v17.top;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(78);
      v10 = GetSystemMetrics(79);
    }
  }
  else
  {
    v14 = a4 - 1;
    if ( !v14 || (v15 = v14 - 1) == 0 )
    {
      *a7 = 0;
      *a6 = 0;
      return;
    }
    v16 = v15 - 2;
    if ( !v16 )
    {
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 3;
      return;
    }
    if ( v16 != 1 )
    {
      *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
      *a7 = (v10 - *(_DWORD *)(a3 + 8)) / 2;
      return;
    }
  }
  *a6 = (SystemMetrics - *(_DWORD *)(a3 + 4)) / 2;
  if ( a5 || *(_DWORD *)(a1 + 24) != 3 )
  {
    v11 = 3;
  }
  *a7 = (v10 - *(_DWORD *)(a3 + 8)) / v11;
  if ( *(_DWORD *)(a1 + 24) == 3 && *(_QWORD *)(a1 + 16) )
  {
    *a6 += v17.left;
    top = v17.top;
  }
  else
  {
    *a6 += GetSystemMetrics(76);
    top = GetSystemMetrics(77);
  }
  *a7 += top;
}
