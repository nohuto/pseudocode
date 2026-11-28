/*
 * XREFs of ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z @ 0x1804F34D4
 * Callers:
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804FC410 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D340 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18015EB44 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x1804F8414 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::ComputeImageColorizationColor(CWallpaperRenderer *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  int CurrentColorizationImages; // eax
  CAutoColorization *v6; // rdi
  unsigned int v8; // [rsp+20h] [rbp-78h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v10[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v10,
    (__int64)"CWallpaperRenderer::ComputeImageColorizationColor");
  *a2 = 0;
  v4 = -2147467259;
  if ( *(_QWORD *)this )
  {
    hMem = 0LL;
    v8 = 0;
    CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(
                                  this,
                                  (struct CMemoryCachedImage ***)&hMem,
                                  &v8);
    v4 = CurrentColorizationImages;
    if ( CurrentColorizationImages >= 0 )
    {
      v6 = *(CAutoColorization **)this;
      if ( CAutoColorization::s_AutoColorEnabled() )
        CAutoColorization::UpdateImageColorizationColor(v6, (struct CMemoryCachedImage **)hMem, v8);
      *((_BYTE *)v6 + 17) = 0;
      *a2 = *(_DWORD *)v6;
      LocalFree(hMem);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2409,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)CurrentColorizationImages);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  return v4;
}
