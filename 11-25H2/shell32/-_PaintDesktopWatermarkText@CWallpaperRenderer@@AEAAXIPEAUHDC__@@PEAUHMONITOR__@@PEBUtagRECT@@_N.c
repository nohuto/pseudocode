/*
 * XREFs of ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800FED64
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x180100388 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180040670 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x1800FF180 (-s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ.c)
 *     SHExtTextOutW @ 0x18011D020 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1804CFBA8 (-s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z.c)
 */

void __fastcall CWallpaperRenderer::_PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        unsigned int a2,
        HDC a3,
        HMONITOR a4,
        const struct tagRECT *a5,
        char a6)
{
  int DpiForMonitor; // eax
  __int64 v10; // r14
  __int64 v11; // r13
  UINT dpi; // esi
  __int64 v13; // r14
  HFONT v14; // rdi
  unsigned int v15; // edx
  void *v16; // rcx
  HGDIOBJ v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // r8
  int v20; // r14d
  COLORREF v21; // r12d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  UINT v27; // [rsp+40h] [rbp-C0h] BYREF
  tagSIZE psizl; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v29[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A0h] BYREF
  int pvParam; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v32[20]; // [rsp+E4h] [rbp-1Ch] BYREF
  LOGFONTW lf; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7C8h] [rbp+6C8h]

  v27 = 0;
  v29[0] = 0;
  DpiForMonitor = GetDpiForMonitor(a4, 0LL, &v27, v29);
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x25CD,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DpiForMonitor);
  }
  else
  {
    v10 = a2;
    v11 = a2;
    dpi = v27;
    v13 = 2 * v10;
    if ( *((_DWORD *)this + 2 * v13 + 110) != v27 )
    {
      pvParam = 504;
      memset_0(v32, 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, dpi) )
      {
        v16 = (void *)*((_QWORD *)this + 2 * v11 + 54);
        if ( v16 )
          DeleteObject(v16);
        *((_QWORD *)this + 2 * v11 + 54) = CreateFontIndirectW(&lf);
        *((_DWORD *)this + 2 * v13 + 110) = v27;
      }
    }
    v14 = (HFONT)*((_QWORD *)this + 2 * v11 + 54);
    if ( GetSystemMetrics(67) )
    {
      CDesktopWatermark::s_GetSafeModeString((unsigned __int16 *)&pvParam, v15);
      Buffer[0] = 0;
      LoadStringW(g_hinst, 0x8141u, Buffer, 64);
      v17 = 0LL;
      if ( v14 )
        v17 = SelectObject(a3, v14);
      v18 = -1LL;
      psizl = 0LL;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)&v32[2 * v19 - 4] );
      GetTextExtentPoint32W(a3, (LPCWSTR)&pvParam, v19, &psizl);
      v20 = SetBkMode(a3, 1);
      v21 = SetTextColor(a3, 0xFFFFFFu);
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)&v32[2 * v22 - 4] );
      SHExtTextOutW(a3, (a5->right + a5->left - psizl.cx) / 2, a5->top, 0, 0LL, (LPCWSTR)&pvParam, v22);
      v23 = -1LL;
      do
        ++v23;
      while ( Buffer[v23] );
      GetTextExtentPoint32W(a3, Buffer, v23, &psizl);
      v24 = -1LL;
      do
        ++v24;
      while ( Buffer[v24] );
      SHExtTextOutW(a3, a5->left, a5->top, 0, 0LL, Buffer, v24);
      v25 = -1LL;
      do
        ++v25;
      while ( Buffer[v25] );
      SHExtTextOutW(a3, a5->right - psizl.cx, a5->top, 0, 0LL, Buffer, v25);
      v26 = -1LL;
      do
        ++v26;
      while ( Buffer[v26] );
      SHExtTextOutW(a3, a5->right - psizl.cx, a5->bottom - psizl.cy - 1, 0, 0LL, Buffer, v26);
      do
        ++v18;
      while ( Buffer[v18] );
      SHExtTextOutW(a3, a5->left, a5->bottom - psizl.cy - 1, 0, 0LL, Buffer, v18);
      SetBkMode(a3, v20);
      SetTextColor(a3, v21);
      if ( v17 )
        SelectObject(a3, v17);
    }
    else if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
    {
      CDesktopWatermark::s_DesktopBuildPaint(a3, a5, v14, a6);
    }
  }
}
