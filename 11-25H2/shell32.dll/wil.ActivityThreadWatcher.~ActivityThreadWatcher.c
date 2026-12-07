/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     _CBasicWallpaperWindow::v_WndProc_::_1_::dtor$0
 *     _CDesktopBrowser::_WndProcBS_::_1_::dtor$0
 *     _CLibraryAddLocationTask::_LibraryAddLocation_::_1_::dtor$0
 *     _CProperTreeHost::NavigateToAsyncComplete_::_1_::dtor$1
 *     _CWallpaperRenderer::PaintMonitor_::_1_::dtor$0
 *     _CWallpaperRenderer::PaintWallpaperThumbnail_::_1_::dtor$0
 *     _CWallpaperRenderer::s_SetWallpaperHelper_::_1_::dtor$0
 *     _CWallpaperRenderer::s_ValidateImageFile_::_1_::dtor$0
 *     _CWallpaperRenderer::SetWallpaperPosition_::_1_::dtor$0
 *     _lambda_397c0afbd7523dc87f391627ca854fd3_::operator()
 *     _lambda_42468ce1b218d9201a0590b95eca2457_::operator()
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::operator()
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::ActivityThreadWatcher *)((char *)this + 32);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
