/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18001B6C8
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180137030 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18001ADC4 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18001C014 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x18001D08C (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1801F0524 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::UpdateNextMonitor(CMultimonWallpaperState *a1, int *a2, int a3)
{
  unsigned int ImageOrientation; // esi
  unsigned int v6; // r15d
  const unsigned __int16 *v7; // rbp
  int NextMonitor; // ebx
  unsigned int v9; // esi
  CTranscodedImage *ImageAt; // rax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ImageOrientation = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation((__int64)a1, a2, 0);
  v6 = *((_DWORD *)a1 + 87);
  v7 = (const unsigned __int16 *)a2 + 5;
  v13 = (int)v7;
  NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v6, ImageOrientation, 0LL);
  if ( NextMonitor < 0 )
  {
    v13 = (int)v7;
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v6, ImageOrientation, 1LL);
    if ( NextMonitor < 0 )
    {
      v13 = (int)v7;
      NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v6, ImageOrientation, 2LL);
    }
  }
  v9 = -2147467259;
  if ( NextMonitor >= 0 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(a1, NextMonitor);
    v11 = CTranscodedImage::Init(ImageAt, v7, 0, 1);
    v9 = v11;
    if ( v11 >= 0 )
    {
      *((_DWORD *)DPA_GetPtr(*(HDPA *)a1, NextMonitor) + 684) = 0;
      *((_DWORD *)a1 + 87) = NextMonitor;
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", NextMonitor);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1359,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v11,
        v13);
    }
  }
  return v9;
}
