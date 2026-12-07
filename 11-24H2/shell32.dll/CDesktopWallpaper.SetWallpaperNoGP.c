/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?Stop@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXJ_N@Z
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaperNoGP(CFileSource ***this, char *a2, LPCWSTR pszPath)
{
  int v6; // ebx
  WCHAR *v7; // r8
  _DWORD v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[264]; // [rsp+190h] [rbp+90h] BYREF

  v6 = -2147024882;
  DesktopWallpaperTelemetry::TraceLoggingInfo("CDesktopWallpaper::SetWallpaperNoGP image=%ws monitor=%ws", pszPath, a2);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"SetWallpaperNoGP");
  v10[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SetWallpaperNoGP::`vftable';
  DesktopWallpaperTelemetry::SetWallpaperNoGP::StartActivity((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v10);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)(this - 4), 1);
  }
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
  {
    memset_0(v11, 0, 0x208uLL);
    if ( pszPath && *pszPath )
    {
      v6 = -2147024894;
      if ( !PathFileExistsW(pszPath) )
      {
        goto LABEL_18;
      }
      v6 = ParseWallpaperFilenameForAppcompat(pszPath, v11);
      if ( v6 < 0 )
      {
        goto LABEL_18;
      }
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
    {
      v7 = (WCHAR *)&pszStart;
    }
    v6 = CModifiedState::SetWallpaper(this[78], a2, v7);
    if ( v6 >= 0 )
    {
      v9[0] = 0;
      if ( a2
        && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)this, (enum DESKTOP_WALLPAPER_POSITION *)v9) >= 0
        && ((v9[0] - 1) & 0xFFFFFFFB) == 0 )
      {
        CDesktopWallpaper::SetPosition((__int64)this, 4u);
      }
      v6 = CDesktopWallpaper::_DelayUpdate((HWND *)this - 4);
    }
  }
LABEL_18:
  DesktopWallpaperTelemetry::SetWallpaperNoGP::Stop((DesktopWallpaperTelemetry::SetWallpaperNoGP *)v10, v6, 0);
  DesktopWallpaperTelemetry::SetWallpaperNoGP::~SetWallpaperNoGP(v10);
  return (unsigned int)v6;
}
