/*
 * XREFs of ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z
 * Callees:
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AEAA?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ
 *     ?InternalAddRef@?$ComPtr@VGamingOverlayExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIApplicationFrameEventHandler@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIGameBarWindowManager@89Windows@@UIGameBarGameLauncher@89Windows@@UIGameBarProtocolForResultsLauncher@89Windows@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXI@Z
 *     __security_check_cookie
 *     _lambda_b4a5bc86239797084c3514b9a7abe630_::__lambda_b4a5bc86239797084c3514b9a7abe630_
 *     _lambda_b4a5bc86239797084c3514b9a7abe630_::_lambda_b4a5bc86239797084c3514b9a7abe630_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b4a5bc86239797084c3514b9a7abe630___
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared(GamingOverlayExperienceManager *this)
{
  int v2; // eax
  RTL_SRWLOCK *v3; // rcx
  volatile signed __int32 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  GamingOverlayExperienceManager *v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = this;
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager>::InternalAddRef((__int64 *)&v10);
  v2 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode((__int64)this);
  if ( *((_BYTE *)this + 1624) )
  {
    if ( v2 != 2 )
    {
      v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 59);
      if ( v3 )
      {
        winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::WindowBand(v3, 4);
        *((_BYTE *)this + 1624) = 0;
      }
    }
  }
  v4 = (volatile signed __int32 *)lambda_b4a5bc86239797084c3514b9a7abe630_::_lambda_b4a5bc86239797084c3514b9a7abe630_(
                                    &v9,
                                    (__int64 *)&v10);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_b4a5bc86239797084c3514b9a7abe630___(
         v6,
         v5,
         *((_DWORD *)this + 397),
         v4);
  lambda_b4a5bc86239797084c3514b9a7abe630_::__lambda_b4a5bc86239797084c3514b9a7abe630_(&v9);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4391LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,IApplicationFrameEventHandler,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,Windows::Internal::GamingOverlay::IGameBarWindowManager,Windows::Internal::GamingOverlay::IGameBarGameLauncher,Windows::Internal::GamingOverlay::IGameBarProtocolForResultsLauncher,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((__int64)this);
  return (unsigned int)v7;
}
