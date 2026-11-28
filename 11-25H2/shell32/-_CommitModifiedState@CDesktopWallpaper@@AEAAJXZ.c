/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1805104DC
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x180127D70 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18050C6A0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180192A88 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1801E8964 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1801FF19C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_1801FF19C.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x180510700 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1805115E4 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18051169C (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x1805139A8 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx
  volatile signed __int32 *v7; // rcx
  struct CFileSource *v8; // rsi
  int v9; // eax
  CSlideshow *v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int Buffer; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  KillTimer(*((HWND *)this + 1), 3uLL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized(this, 2LL);
  v2 = *((_QWORD *)this + 94);
  v3 = 0;
  if ( (*(_BYTE *)v2 & 4) != 0 )
    v3 = CDesktopWallpaper::_SetPosition(this, *(unsigned int *)(v2 + 36));
  v4 = *((_QWORD *)this + 94);
  if ( (*(_BYTE *)v4 & 2) != 0 )
  {
    v5 = CDesktopWallpaper::s_SetBackgroundColor(*(_DWORD *)(v4 + 32));
    v4 = *((_QWORD *)this + 94);
    if ( v3 >= 0 )
      v3 = v5;
  }
  if ( (*(_BYTE *)v4 & 0x10) != 0 )
  {
    v6 = CDesktopWallpaper::_SetSlideshowOptions(this, *(unsigned int *)(v4 + 48), *(unsigned int *)(v4 + 52));
    v4 = *((_QWORD *)this + 94);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*(_DWORD *)v4 & 8) != 0 )
  {
    v7 = *(volatile signed __int32 **)(v4 + 40);
    if ( v7 )
      _InterlockedIncrement(v7);
    v8 = *(struct CFileSource **)(v4 + 40);
    v9 = CDesktopWallpaper::_SetSlideshow(this, v8);
    if ( v3 >= 0 )
      v3 = v9;
    if ( (**((_BYTE **)this + 94) & 1) != 0
      && (!v8 || (v10 = (CSlideshow *)*((_QWORD *)this + 93)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v10, 0LL)) )
    {
      v11 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      if ( v3 >= 0 )
        v3 = v11;
    }
    Buffer = CSlideshow::IsRunning(*((CSlideshow **)this + 93), 0LL);
    v12 = RtlPublishWnfStateData(WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5C4,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
  }
  else if ( (*(_DWORD *)v4 & 1) != 0 )
  {
    v13 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v3 >= 0 )
      v3 = v13;
  }
  CModifiedState::Reset(*((CFileSource ***)this + 94));
  return (unsigned int)v3;
}
