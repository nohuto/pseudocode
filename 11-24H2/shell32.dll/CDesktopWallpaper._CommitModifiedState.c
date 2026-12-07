/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z
 *     __security_check_cookie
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
  NTSTATUS v12; // eax
  int v13; // eax
  int Buffer; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  KillTimer(*((HWND *)this + 1), 3uLL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this, 2);
  }
  v2 = *((_QWORD *)this + 82);
  v3 = 0;
  if ( (*(_BYTE *)v2 & 4) != 0 )
  {
    v3 = CDesktopWallpaper::_SetPosition(this, *(_DWORD *)(v2 + 36));
  }
  v4 = *((_QWORD *)this + 82);
  if ( (*(_BYTE *)v4 & 2) != 0 )
  {
    v5 = CDesktopWallpaper::s_SetBackgroundColor(*(_DWORD *)(v4 + 32));
    v4 = *((_QWORD *)this + 82);
    if ( v3 >= 0 )
    {
      v3 = v5;
    }
  }
  if ( (*(_BYTE *)v4 & 0x10) != 0 )
  {
    v6 = CDesktopWallpaper::_SetSlideshowOptions((__int64)this, *(_DWORD *)(v4 + 48), *(_DWORD *)(v4 + 52));
    v4 = *((_QWORD *)this + 82);
    if ( v3 >= 0 )
    {
      v3 = v6;
    }
  }
  if ( (*(_DWORD *)v4 & 8) != 0 )
  {
    v7 = *(volatile signed __int32 **)(v4 + 40);
    if ( v7 )
    {
      _InterlockedIncrement(v7);
    }
    v8 = *(struct CFileSource **)(v4 + 40);
    v9 = CDesktopWallpaper::_SetSlideshow(this, v8);
    if ( v3 >= 0 )
    {
      v3 = v9;
    }
    if ( (**((_BYTE **)this + 82) & 1) != 0
      && (!v8 || (v10 = (CSlideshow *)*((_QWORD *)this + 81)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v10, 0LL)) )
    {
      v11 = CDesktopWallpaper::_SetWallpaperFromModifiedState((HDPA **)this);
      if ( v3 >= 0 )
      {
        v3 = v11;
      }
    }
    Buffer = CSlideshow::IsRunning(*((CSlideshow **)this + 81), 0LL);
    v12 = RtlPublishWnfStateData(WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1185LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
    }
  }
  else if ( (*(_DWORD *)v4 & 1) != 0 )
  {
    v13 = CDesktopWallpaper::_SetWallpaperFromModifiedState((HDPA **)this);
    if ( v3 >= 0 )
    {
      v3 = v13;
    }
  }
  CModifiedState::Reset(*((CFileSource ***)this + 82));
  return (unsigned int)v3;
}
