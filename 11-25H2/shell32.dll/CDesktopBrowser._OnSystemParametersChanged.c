/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 *     ?_PropagateMessage@CDesktopBrowser@@IEAAXI_K_JH@Z
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RegenerateUserEnvironment
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(CDesktopBrowser *this, UINT a2, WPARAM a3, const WCHAR *a4)
{
  float v4; // xmm1_4
  int IsEnabled; // edi
  int cy; // ebp
  int SystemMetrics; // esi
  int v12; // ebx
  int v13; // eax
  CDesktopBrowser *v14; // rcx
  HWND Listview; // rax
  __int64 v16; // rdx
  CDesktopBrowser *v17; // rcx
  __int64 v18; // r8
  CDesktopBrowser *v19; // rcx
  HWND v20; // rax
  CDesktopBrowser *v21; // rcx
  HWND v22; // rax
  PWSTR v23; // [rsp+40h] [rbp-58h] BYREF

  if ( a3 )
  {
    if ( a3 == 42 )
    {
      goto LABEL_8;
    }
    if ( !a4 )
    {
      goto LABEL_15;
    }
  }
  else if ( !a4 || !*a4 )
  {
LABEL_8:
    FileIconInit(1LL);
    if ( !a4 )
    {
      goto LABEL_15;
    }
    goto LABEL_9;
  }
  if ( !StrCmpICW(a4, L"WindowMetrics") )
  {
    goto LABEL_8;
  }
LABEL_9:
  if ( StrCmpICW(a4, L"Extensions") )
  {
    if ( !StrCmpICW(a4, L"ShellState") )
    {
      SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
  }
  else
  {
    PostMessageW(*((HWND *)this + 18), 0x45Au, 0LL, 0LL);
  }
  if ( !StrCmpICW(a4, L"Environment") )
  {
    v23 = 0LL;
    RegenerateUserEnvironment(&v23, 1);
  }
LABEL_15:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
  {
    CDesktopBrowser::PropagateMessageCrossProcSafe((HWND *)this, a2, a3, (LPARAM)a4);
  }
  else
  {
    CDesktopBrowser::_PropagateMessage(this, a2, a3, (__int64)a4);
  }
  IsEnabled = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(*((HWND *)this + 18), 0LL, v13, v12, SystemMetrics, cy, (IsEnabled << 14) | 0x214);
  if ( (a2 == 1099 || a2 == 26)
    && (Listview = CDesktopBrowser::_GetListview(v14, *((HWND *)this + 19)),
        CDesktopBrowser::UpdateViewSize(this, v16, Listview),
        a2 == 1099)
    || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
  {
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((HWND *)this, v4);
  }
  SHSettingsChanged(a3, (__int64)a4);
  if ( a2 != 26 )
  {
    if ( a2 != 1099 )
    {
      return;
    }
    InvalidateRect(*((HWND *)this + 18), 0LL, 1);
    InvalidateRect(*((HWND *)this + 19), 0LL, 1);
    v22 = CDesktopBrowser::_GetListview(v21, *((HWND *)this + 19));
    InvalidateRect(v22, 0LL, 1);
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
        {
          CDesktopBrowser::_CreateAndFadeWallpaper(v17, *((_DWORD *)this + 199));
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, 0LL);
        }
      }
      if ( !*((_BYTE *)this + 820) )
      {
        InvalidateRect(*((HWND *)this + 18), 0LL, 1);
        InvalidateRect(*((HWND *)this + 19), 0LL, 1);
        v20 = CDesktopBrowser::_GetListview(v19, *((HWND *)this + 19));
        InvalidateRect(v20, 0LL, 1);
      }
      if ( !*((_DWORD *)this + 62) )
      {
LABEL_42:
        CDesktopBrowser::_RepaintBlurredWallpaper(this);
      }
    }
  }
  else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
  {
    CDesktopBrowser::_OnAnimationRequirementsChanged(this);
  }
}
