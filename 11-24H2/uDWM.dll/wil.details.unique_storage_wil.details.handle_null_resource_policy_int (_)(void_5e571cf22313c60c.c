/*
 * XREFs of ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1CAnimationClock@@UEAA@XZ
 *     ??1CWindowList@@UEAA@XZ
 *     ?BuildCaptureWindowVisualExclusionList@CCaptureManager@@UEAAJPEAXAEBV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?CaptureDesktop@CWindowList@@UEAAJHHHH_KW4DXGI_FORMAT@@PEAPEAX@Z
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?CreateProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJ_K@Z
 *     ?GetCaptureWindowExclusionList@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_BUILDCAPTUREWINDOWVISUALEXCLUSIONLIST@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 *     ?SetupDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?SetupFilteredDisplayCapture@CCaptureManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?SetupWindowCapture@CCaptureManager@@UEAAJPEAUHWND__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     _CCaptureManager::BuildCaptureWindowVisualExclusionList_::_1_::dtor$1
 *     _CCaptureManager::SetupDisplayCapture_::_1_::dtor$2
 *     _CCaptureManager::SetupWindowCapture_::_1_::dtor$3
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$1
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$11
 *     _CDesktopManager::CreateMonitorRenderTargets_::_1_::dtor$8
 *     _CSpriteVisual::Initialize_::_1_::dtor$0
 *     _CWindowBorder::CreateBorderStructure_::_1_::dtor$3
 *     _CWindowData::EnsureClientAreaVisualProxy_::_1_::dtor$0
 *     _CWindowList::_CWindowList_::_1_::dtor$13
 *     _CWindowList::CaptureDesktop_::_1_::dtor$1
 *     _CWindowList::ClipChange_::_1_::dtor$1
 *     _CWindowList::GetCaptureWindowExclusionList_::_1_::dtor$0
 * Callees:
 *     <none>
 */

int __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    return CloseHandle(v1);
  }
  return result;
}
