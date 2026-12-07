/*
 * XREFs of ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 * Callers:
 *     ?_IsCurrentDesktopSecure@CCaptureManager@@AEAA_NXZ
 *     ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?IsWallpaperViewExisted@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA_NXZ
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 *     ?UpdateHolographicLockState@CAnalogCompositorManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopManager::IsLogonDesktop(__int64 a1)
{
  CDesktopManager *v1; // rax

  v1 = CDesktopManager::s_pDesktopManagerInstance;
  if ( !*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) )
  {
    GetDesktopID(4LL, (__int64)CDesktopManager::s_pDesktopManagerInstance + 432);
    v1 = CDesktopManager::s_pDesktopManagerInstance;
  }
  return a1 == *((_QWORD *)v1 + 54);
}
