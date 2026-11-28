/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050F220
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050ED80 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E0CEC (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1801663B4 (ParseWallpaperFilenameForAppcompat.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1801CAC24 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1801FF19C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_1801FF19C.c)
 *     ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180202BB0 (--1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802031F0 (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x180203548 (-StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022B250 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1804FE544 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1805078D0 (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050E3C0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18050EF5C (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ_N@Z @ 0x18050F5A0 (-Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ_N@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180510690 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x180510700 (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaperNoGP(CFileSource ***this, char *a2, LPCWSTR pszPath)
{
  int v6; // ebx
  WCHAR *v7; // r8
  _DWORD v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v10[42]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[264]; // [rsp+190h] [rbp+90h] BYREF

  v6 = -2147024882;
  DesktopWallpaperTelemetry::TraceLoggingInfo("CDesktopWallpaper::SetWallpaperNoGP image=%ws monitor=%ws", pszPath, a2);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"SetWallpaperNoGP");
  v10[0] = &DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  DesktopWallpaperTelemetry::SetWallpaperNoGP::StartActivity((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v10);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized(this - 4, 1LL);
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    memset_0(v11, 0, 0x208uLL);
    if ( pszPath && *pszPath )
    {
      v6 = -2147024894;
      if ( !PathFileExistsW(pszPath) )
        goto LABEL_18;
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, v11);
      if ( v6 < 0 )
        goto LABEL_18;
      if ( !CWallpaperRenderer::s_ValidateImageFile(v11) )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "CDesktopWallpaper::SetWallpaperNoGP image=%ws ParseWallpaperFilenameForAppcompat=%x hr=E_INVALIDARG",
          pszPath,
          (unsigned int)v6);
        v6 = -2147024809;
        goto LABEL_18;
      }
    }
    v7 = v11;
    if ( !pszPath )
      v7 = (WCHAR *)&pszStart;
    v6 = CModifiedState::SetWallpaper(this[90], a2, v7);
    if ( v6 >= 0 )
    {
      v9[0] = 0;
      if ( a2
        && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)this, (enum DESKTOP_WALLPAPER_POSITION *)v9) >= 0
        && ((v9[0] - 1) & 0xFFFFFFFB) == 0 )
      {
        CDesktopWallpaper::SetPosition((__int64)this, 4u);
      }
      v6 = CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(this - 4));
    }
  }
LABEL_18:
  DesktopWallpaperTelemetry::SetWallpaperNoGP::Stop((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v10, v6, 0);
  DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v10);
  return (unsigned int)v6;
}
