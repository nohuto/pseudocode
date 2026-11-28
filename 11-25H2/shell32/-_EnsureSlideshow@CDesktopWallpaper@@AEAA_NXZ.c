/*
 * XREFs of ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180192BF4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800B37F0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180192A88 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1801971E0 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801D6444 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x18050A540 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18050BF10 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x18050C064 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?HandleSessionChangeMessage@CDesktopWallpaper@@QEAA_J_K@Z @ 0x18050C0C4 (-HandleSessionChangeMessage@CDesktopWallpaper@@QEAA_J_K@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18051169C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z @ 0x1805981A8 (--0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopWallpaper::_EnsureSlideshow(CDesktopWallpaper *this)
{
  CSlideshow *v2; // rax
  bool v3; // zf

  v2 = (CSlideshow *)*((_QWORD *)this + 93);
  v3 = v2 == 0LL;
  if ( !v2 )
  {
    if ( !*((_BYTE *)this + 823) )
    {
      v2 = (CSlideshow *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v2 )
        v2 = CSlideshow::CSlideshow(v2, *((HWND *)this + 99), *((unsigned int *)this + 200), *((_DWORD *)this + 201));
      *((_QWORD *)this + 93) = v2;
    }
    v3 = v2 == 0LL;
  }
  return !v3;
}
