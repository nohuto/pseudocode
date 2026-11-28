/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804F6E14
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180501E68 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x18001A990 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18001ADC4 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x180171980 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1801BA198 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1801CCC5C (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801D5EF0 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804CFDF0 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CWallpaperRenderer::SetWallpaperPosition(__int64 a1, int a2, char a3, _BYTE *a4)
{
  int v8; // eax
  char v9; // di
  int v10; // eax
  CMultimonWallpaperState *v11; // rcx
  bool v12; // si
  CTranscodedImage *LastUpdatedImage; // rax
  CTranscodedImage *v14; // r14
  int Path; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int Size; // eax
  unsigned int v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[80]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v23[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v22, (__int64)"CWallpaperRenderer::SetWallpaperPosition");
  *a4 = 0;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 == a2 )
  {
    v9 = 0;
    goto LABEL_23;
  }
  v9 = 1;
  if ( (((v8 - 1) & 0xFFFFFFFB) == 0 || *(_BYTE *)(a1 + 48))
    && ((a2 - 1) & 0xFFFFFFFB) != 0
    && (unsigned int)CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)a1) > 1 )
  {
    *(_BYTE *)(a1 + 49) = 1;
    *a4 = 1;
  }
  *(_BYTE *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 24) = a2;
  v10 = WriteWallpaperStyleToReg(a2);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A01,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v10);
  v11 = *(CMultimonWallpaperState **)(a1 + 16);
  if ( v11 )
  {
    v12 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
    LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v11, 0);
    v14 = LastUpdatedImage;
    if ( LastUpdatedImage )
    {
      Path = CTranscodedImage::GetPath(LastUpdatedImage, (char *)v23, 0x104u);
      if ( Path >= 0 )
      {
        if ( !v12 )
        {
          v20[0] = 0;
          v21 = 0;
          Size = CTranscodedImage::GetSize(v14, v20, &v21);
          if ( Size < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1A13,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Size);
            goto LABEL_23;
          }
          v20[1] = v21;
          if ( (unsigned int)CMultimonWallpaperState::GetImageOrientation(*(_QWORD *)(a1 + 16), (int *)v20, 1) != 3 )
            goto LABEL_23;
          *(_BYTE *)(a1 + 48) = 1;
          v12 = 1;
        }
        if ( a3 )
        {
LABEL_21:
          CMultimonWallpaperState::ResetImages(*(HDPA **)(a1 + 16));
          goto LABEL_23;
        }
        LOBYTE(v17) = 1;
        LOBYTE(v16) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64))(**(_QWORD **)(a1 + 8) + 24LL))(
          *(_QWORD *)(a1 + 8),
          v23,
          v16,
          v17);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A0E,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Path);
      }
    }
    if ( v12 )
      goto LABEL_21;
  }
LABEL_23:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v22);
  return v9;
}
