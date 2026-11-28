/*
 * XREFs of ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18021D290
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804CB9C0 (-OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFD84 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180147D34 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1801D8A24 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NXZ @ 0x18021D458 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@QEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6AXPEAU1@@Z$1?UnregisterGamingFullScreenExperienceChangeNotification@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@@Z @ 0x1804CF3AC (-reset@-$unique_storage@U-$resource_policy@PEAUGAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__@@P6A.c)
 */

void __fastcall CDesktopBrowser::_OnShowDesktopVisuals(CDesktopBrowser *this, __int64 a2, LPARAM a3)
{
  unsigned __int64 v6; // rdi
  IDropTarget *v7; // rdx
  HWND v8; // rcx
  WPARAM v9; // r8
  UINT v10; // edx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54629273>::GetImpl'::`2'::impl)
    && a2
    && (unsigned int)IsGamingFullScreenExperienceActive()
    && (*((_QWORD *)this + 122)
     || (wil::details::unique_storage<wil::details::resource_policy<GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,void (*)(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),&void UnregisterGamingFullScreenExperienceChangeNotification(GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *),wistd::integral_constant<unsigned __int64,0>,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,GAMING_FULL_SCREEN_EXPERIENCE_REGISTRATION__ *,0,std::nullptr_t>>::reset(
           (char *)this + 976,
           0LL),
         RegisterGamingFullScreenExperienceChangeNotification(
           lambda_b246039b8ffeee9d30c1abd3d98818ad_::_lambda_invoker_cdecl_,
           *((_QWORD *)this + 18),
           (char *)this + 976),
         *((_QWORD *)this + 122))) )
  {
    *((_QWORD *)this + 123) |= a2;
    a2 = 0LL;
  }
  else if ( (a2 & 1) != 0 )
  {
    v6 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !*((_BYTE *)this + 805) )
    {
      *((_BYTE *)this + 805) = 1;
      CDesktopBrowser::_EnsureDesktopWallpaper(this);
      CDesktopBrowser::_LoadWallpaper(this);
      CDesktopBrowser::_ShowWindowWithoutHourglass((HWND *)this);
      UpdateWindow(*((HWND *)this + 18));
    }
    goto LABEL_13;
  }
  if ( (a2 & 2) == 0 )
    goto LABEL_18;
  v6 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( !*((_BYTE *)this + 804) )
  {
    *((_BYTE *)this + 804) = 1;
    *((_BYTE *)this + 807) = 1;
    if ( !SHRestricted(REST_NODESKTOP) )
    {
      SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, 0LL);
      CDesktopBrowser::_ShowWindowWithoutHourglass((HWND *)this);
      v7 = (IDropTarget *)*((_QWORD *)this + 23);
      if ( v7 )
      {
        if ( RegisterDragDrop(*((HWND *)this + 18), v7) >= 0 )
          *((_DWORD *)this + 48) = 1;
      }
    }
  }
LABEL_13:
  if ( v6 )
  {
    v8 = (HWND)*((_QWORD *)this + 18);
    v9 = v6;
    v10 = 1116;
    goto LABEL_20;
  }
LABEL_18:
  if ( !a3 )
    return;
  v8 = (HWND)*((_QWORD *)this + 30);
  v9 = 0LL;
  v10 = 1396;
LABEL_20:
  PostMessageW(v8, v10, v9, a3);
}
