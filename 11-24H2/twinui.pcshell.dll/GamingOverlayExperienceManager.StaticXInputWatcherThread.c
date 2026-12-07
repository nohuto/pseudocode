/*
 * XREFs of ?StaticXInputWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIApplicationFrameEventHandler@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIGameBarWindowManager@89Windows@@UIGameBarGameLauncher@89Windows@@UIGameBarProtocolForResultsLauncher@89Windows@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?XInputWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::StaticXInputWatcherThread(wil::details *lpThreadParameter)
{
  wil::details::in1diag3 *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // rdx
  signed int v5; // eax
  int v7[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled(lpThreadParameter);
  *(_QWORD *)v7 = lpThreadParameter;
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef((__int64 *)v7);
  v2 = retaddr;
  if ( lpThreadParameter )
  {
    v5 = GamingOverlayExperienceManager::XInputWatcherThread((HANDLE *)lpThreadParameter);
    v2 = retaddr;
    if ( v5 >= 0 )
    {
      goto LABEL_6;
    }
    v3 = (unsigned int)v5;
    v4 = 5286LL;
  }
  else
  {
    v3 = 2147500035LL;
    v4 = 5282LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v2,
    v4,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)v3);
LABEL_6:
  if ( lpThreadParameter )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,IApplicationFrameEventHandler,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,Windows::Internal::GamingOverlay::IGameBarWindowManager,Windows::Internal::GamingOverlay::IGameBarGameLauncher,Windows::Internal::GamingOverlay::IGameBarProtocolForResultsLauncher,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((__int64)lpThreadParameter);
  }
  return 0LL;
}
