/*
 * XREFs of ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     SHExtTextOutW
 */

void __fastcall CWallpaperRenderer::_PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        unsigned int a2,
        HDC a3,
        __int64 a4,
        const struct tagRECT *a5,
        char a6)
{
  int DpiForMonitor; // eax
  __int64 v10; // r14
  __int64 v11; // r13
  UINT dpi; // esi
  __int64 v13; // r14
  HFONT v14; // rdi
  void *v15; // rcx
  HGDIOBJ v16; // rsi
  __int64 v17; // rdi
  __int64 v18; // r8
  int v19; // r14d
  COLORREF v20; // r12d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  UINT v26; // [rsp+40h] [rbp-C0h] BYREF
  tagSIZE psizl; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v28[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A0h] BYREF
  int pvParam; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v31[20]; // [rsp+E4h] [rbp-1Ch] BYREF
  LOGFONTW lf; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7C8h] [rbp+6C8h]

  v26 = 0;
  v28[0] = 0;
  DpiForMonitor = GetDpiForMonitor(a4, 0LL, (__int64)&v26, (__int64)v28);
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      9677LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DpiForMonitor);
  }
  else
  {
    v10 = a2;
    v11 = a2;
    dpi = v26;
    v13 = 2 * v10;
    if ( *((_DWORD *)this + 2 * v13 + 110) != v26 )
    {
      pvParam = 504;
      memset_0(v31, 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, dpi) )
      {
        v15 = (void *)*((_QWORD *)this + 2 * v11 + 54);
        if ( v15 )
        {
          DeleteObject(v15);
        }
        *((_QWORD *)this + 2 * v11 + 54) = CreateFontIndirectW(&lf);
        *((_DWORD *)this + 2 * v13 + 110) = v26;
      }
    }
    v14 = (HFONT)*((_QWORD *)this + 2 * v11 + 54);
    if ( GetSystemMetrics(67) )
    {
      CDesktopWatermark::s_GetSafeModeString((unsigned __int16 *)&pvParam);
      Buffer[0] = 0;
      LoadStringW(g_hinst, 0x8141u, Buffer, 64);
      v16 = 0LL;
      if ( v14 )
      {
        v16 = SelectObject(a3, v14);
      }
      v17 = -1LL;
      psizl = 0LL;
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( *(_WORD *)&v31[2 * v18 - 4] );
      GetTextExtentPoint32W(a3, (LPCWSTR)&pvParam, v18, &psizl);
      v19 = SetBkMode(a3, 1);
      v20 = SetTextColor(a3, 0xFFFFFFu);
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( *(_WORD *)&v31[2 * v21 - 4] );
      SHExtTextOutW(a3, (a5->right + a5->left - psizl.cx) / 2, a5->top, 0, 0LL, (LPCWSTR)&pvParam, v21);
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( Buffer[v22] );
      GetTextExtentPoint32W(a3, Buffer, v22, &psizl);
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( Buffer[v23] );
      SHExtTextOutW(a3, a5->left, a5->top, 0, 0LL, Buffer, v23);
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( Buffer[v24] );
      SHExtTextOutW(a3, a5->right - psizl.cx, a5->top, 0, 0LL, Buffer, v24);
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( Buffer[v25] );
      SHExtTextOutW(a3, a5->right - psizl.cx, a5->bottom - psizl.cy - 1, 0, 0LL, Buffer, v25);
      do
      {
        ++v17;
      }
      while ( Buffer[v17] );
      SHExtTextOutW(a3, a5->left, a5->bottom - psizl.cy - 1, 0, 0LL, Buffer, v17);
      SetBkMode(a3, v19);
      SetTextColor(a3, v20);
      if ( v16 )
      {
        SelectObject(a3, v16);
      }
    }
    else if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
    {
      CDesktopWatermark::s_DesktopBuildPaint(a3, a5, v14, a6);
    }
  }
}
