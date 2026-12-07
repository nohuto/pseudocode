/*
 * XREFs of ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 * Callers:
 *     ??1CWindowList@@UEAA@XZ
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?Initialize@CWindowList@@QEAAJXZ
 *     ?IsInWindowResizeChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NIW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 *     ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ??0TransitionManager@Transitions@Udwm@winrt@@AEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
struct winrt::Udwm::Transitions::TransitionManager *__fastcall winrt::Udwm::Transitions::TransitionManager::GetCurrent(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  struct winrt::Udwm::Transitions::TransitionManager *result; // rax
  winrt::Udwm::Transitions::TransitionManager *v3; // rbx
  const struct std::nothrow_t *v4; // rdx

  result = winrt::Udwm::Transitions::TransitionManager::s_instance;
  if ( !winrt::Udwm::Transitions::TransitionManager::s_instance )
  {
    result = (struct winrt::Udwm::Transitions::TransitionManager *)operator new[](0x80uLL, a2);
    v3 = result;
    if ( result )
    {
      memset_0(result, 0, 0x80uLL);
      result = winrt::Udwm::Transitions::TransitionManager::TransitionManager(v3, v4);
    }
    winrt::Udwm::Transitions::TransitionManager::s_instance = result;
  }
  return result;
}
