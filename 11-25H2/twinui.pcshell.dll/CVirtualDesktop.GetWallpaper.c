/*
 * XREFs of ?GetWallpaper@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?get_Wallpaper@VirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetWallpaperInternal@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::GetWallpaper(CVirtualDesktop *this, HSTRING *a2)
{
  HSTRING *v2; // r14
  CVirtualDesktop *v3; // rsi
  __int64 v4; // r9
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  int WallpaperInternal; // eax
  char v10[4]; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+24h] [rbp-264h] BYREF
  int v12; // [rsp+28h] [rbp-260h] BYREF
  __int64 (__fastcall **v13)(__int64, __int64 *, __int64 *); // [rsp+30h] [rbp-258h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-250h] BYREF
  CVirtualDesktop *v15; // [rsp+40h] [rbp-248h]
  HSTRING *v16; // [rsp+48h] [rbp-240h]
  _WORD pvParam[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v15 = this;
  v16 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    0);
  *v2 = 0LL;
  v11 = 0;
  v5 = wil::wnf_query_nothrow<int>(&WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, v10, &v11, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v11 )
  {
    return 0LL;
  }
  try
  {
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(&v13);
    v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)&v13);
  }
  catch ( ... )
  {
    v3 = v15;
    v2 = v16;
    goto LABEL_11;
  }
  if ( v8 != 1 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
LABEL_11:
    memset_0(pvParam, 0, 0x208uLL);
    SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
    if ( pvParam[0] )
    {
      v12 = 0;
      SystemParametersInfoW(0x1040u, 0, &v12, 0);
      if ( !v12 )
      {
        (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)v3 + 10) + 24LL))(*((_QWORD *)v3 + 10), &SRWLock);
        WallpaperInternal = CVirtualDesktop::GetWallpaperInternal((HSTRING *)v3 + 2, v2);
        v6 = WallpaperInternal;
        if ( WallpaperInternal < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            158LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
            (const char *)(unsigned int)WallpaperInternal);
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return v6;
        }
        if ( SRWLock )
        {
          ReleaseSRWLockShared(SRWLock);
        }
      }
    }
    return 0LL;
  }
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  }
  return 0LL;
}
