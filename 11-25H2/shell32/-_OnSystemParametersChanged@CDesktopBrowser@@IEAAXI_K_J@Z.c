/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804CB760 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800FF838 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800FFF60 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x18013DB60 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180148318 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z @ 0x1801E2378 (-_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18020268C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ @ 0x1802028C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ.c)
 *     RegenerateUserEnvironment @ 0x180244B20 (RegenerateUserEnvironment.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804CCB50 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804CCD5C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804CDC24 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804CE420 (-_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1804CEAD4 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        CDesktopBrowser *this,
        unsigned int a2,
        unsigned __int64 a3,
        const WCHAR *a4)
{
  int IsEnabled; // edi
  int cy; // ebp
  int SystemMetrics; // esi
  int v11; // ebx
  int v12; // eax
  CDesktopBrowser *v13; // rcx
  HWND Listview; // rax
  __int64 v15; // rdx
  CDesktopBrowser *v16; // rcx
  __int64 v17; // r8
  CDesktopBrowser *v18; // rcx
  HWND v19; // rax
  CDesktopBrowser *v20; // rcx
  HWND v21; // rax
  _QWORD v22[11]; // [rsp+40h] [rbp-58h] BYREF

  if ( a3 )
  {
    if ( a3 == 42 )
      goto LABEL_8;
    if ( !a4 )
      goto LABEL_15;
  }
  else if ( !a4 || !*a4 )
  {
LABEL_8:
    FileIconInit(1LL);
    if ( !a4 )
      goto LABEL_15;
    goto LABEL_9;
  }
  if ( !StrCmpICW(a4, L"WindowMetrics") )
    goto LABEL_8;
LABEL_9:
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
    v22[0] = 0LL;
    RegenerateUserEnvironment(v22, 1LL);
  }
LABEL_15:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
    CDesktopBrowser::PropagateMessageCrossProcSafe(this, a2, a3, (__int64)a4);
  else
    CDesktopBrowser::_PropagateMessage(this, a2, a3, (__int64)a4);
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
    v21 = CDesktopBrowser::_GetListview(v20, *((HWND *)this + 19));
    InvalidateRect(v21, 0LL, 1);
    goto LABEL_42;
  }
  if ( a3 == 20 )
  {
    if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
    {
      CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL));
      if ( !*((_DWORD *)this + 62) && *((_QWORD *)this + 97) )
      {
        if ( CDesktopBrowser::_AnimatingWallpaper(this) )
          CDesktopBrowser::_CreateAndFadeWallpaper(v16, *((_DWORD *)this + 199));
        else
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 40LL))(v17, 0LL);
      }
      if ( !*((_BYTE *)this + 820) )
      {
        InvalidateRect(*((HWND *)this + 18), 0LL, 1);
        InvalidateRect(*((HWND *)this + 19), 0LL, 1);
        v19 = CDesktopBrowser::_GetListview(v18, *((HWND *)this + 19));
        InvalidateRect(v19, 0LL, 1);
      }
      if ( !*((_DWORD *)this + 62) )
LABEL_42:
        CDesktopBrowser::_RepaintBlurredWallpaper(this);
    }
  }
  else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
  {
    CDesktopBrowser::_OnAnimationRequirementsChanged(this);
  }
}
