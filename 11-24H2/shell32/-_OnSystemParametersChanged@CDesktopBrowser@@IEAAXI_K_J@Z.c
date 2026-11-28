/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804BFDE0 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180106C90 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_InitDesktopMetrics@@YAX_KPEBG@Z @ 0x180106CEC (-_InitDesktopMetrics@@YAX_KPEBG@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180107424 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180146588 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z @ 0x1801E7C2C (-_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180203A6C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ @ 0x180203CA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ.c)
 *     RegenerateUserEnvironment @ 0x180248200 (RegenerateUserEnvironment.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804C1130 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804C133C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804C2204 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804C2A34 (-_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804C30E8 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        CDesktopBrowser *this,
        unsigned int a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4)
{
  int IsEnabled; // edi
  int cy; // ebp
  int SystemMetrics; // esi
  int v11; // ebx
  int v12; // eax
  CDesktopBrowser *v13; // rcx
  HWND Listview; // rax
  bool v15; // dl
  bool v16; // dl
  bool v17; // r8
  CDesktopBrowser *v18; // rcx
  __int64 v19; // r8
  CDesktopBrowser *v20; // rcx
  HWND v21; // rax
  CDesktopBrowser *v22; // rcx
  HWND v23; // rax
  int v24; // [rsp+20h] [rbp-78h]
  _QWORD v25[11]; // [rsp+40h] [rbp-58h] BYREF

  _InitDesktopMetrics(a3, a4);
  if ( a4 )
  {
    if ( StrCmpICW(a4, L"Extensions") )
    {
      if ( !StrCmpICW(a4, L"ShellState") )
        SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
    else
    {
      PostMessageW(*((HWND *)this + 18), 0x45Au, 0LL, 0LL);
    }
    if ( !StrCmpICW(a4, L"Environment") )
    {
      v25[0] = 0LL;
      RegenerateUserEnvironment(v25, 1LL);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
    CDesktopBrowser::PropagateMessageCrossProcSafe(this, a2, a3, (__int64)a4);
  else
    CDesktopBrowser::_PropagateMessage(this, a2, a3, (__int64)a4, v24);
  IsEnabled = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v11 = GetSystemMetrics(77);
  v12 = GetSystemMetrics(76);
  SetWindowPos(*((HWND *)this + 18), 0LL, v12, v11, SystemMetrics, cy, (IsEnabled << 14) | 0x214);
  if ( (a2 == 1099 || a2 == 26)
    && (Listview = CDesktopBrowser::_GetListview(v13, *((HWND *)this + 19)),
        CDesktopBrowser::UpdateViewSize(this, v15, Listview),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this);
  }
  SHSettingsChanged(a3, a4);
  if ( a2 != 26 )
  {
    if ( a2 != 1099 )
      return;
    InvalidateRect(*((HWND *)this + 18), 0LL, 1);
    InvalidateRect(*((HWND *)this + 19), 0LL, 1);
    v23 = CDesktopBrowser::_GetListview(v22, *((HWND *)this + 19));
    InvalidateRect(v23, 0LL, 1);
    goto LABEL_35;
  }
  if ( a3 == 20 )
  {
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
      return;
    CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL), v16, v17);
    if ( !*((_DWORD *)this + 62) && *((_QWORD *)this + 94) )
    {
      if ( CDesktopBrowser::_AnimatingWallpaper(this) )
        CDesktopBrowser::_CreateAndFadeWallpaper(v18, *((_DWORD *)this + 192));
      else
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 40LL))(v19, 0LL);
    }
    if ( !*((_BYTE *)this + 792) )
    {
      InvalidateRect(*((HWND *)this + 18), 0LL, 1);
      InvalidateRect(*((HWND *)this + 19), 0LL, 1);
      v21 = CDesktopBrowser::_GetListview(v20, *((HWND *)this + 19));
      InvalidateRect(v21, 0LL, 1);
    }
    if ( *((_DWORD *)this + 62) )
      return;
LABEL_35:
    CDesktopBrowser::_RepaintBlurredWallpaper(this);
    return;
  }
  if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
    CDesktopBrowser::_OnAnimationRequirementsChanged(this);
}
