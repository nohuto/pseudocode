/*
 * XREFs of ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CCompositionEffectCache@@QEAA@XZ
 *     ??1CCompositor@@MEAA@XZ
 *     ??1CDDisplayManager@@EEAA@XZ
 *     ??1CDesktopManager@@EEAA@XZ
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ??1CGraphicsDeviceManager@@MEAA@XZ
 *     ??1CStoryboard@@UEAA@XZ
 *     ??1CSystemBackdropVisual@@UEAA@XZ
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ??1CVisualProxy@@UEAA@XZ
 *     ??1ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UEAA@XZ
 *     ?CheckDXGIAdapter@CGraphicsDeviceManager@@IEAAJPEA_N@Z
 *     ?EnsureEffectsInitialized@CCompositionEffectCache@@AEAAXXZ
 *     ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 *     ?Initialize@CCompositor@@IEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 *     ?IsRemoteTreeEnabled@CCompositor@@QEAA_NXZ
 *     ?MakeSourceHandleForTarget@CDDisplayManager@@QEAAJAEBVCDWMDisplay@@PEAPEAXPEAI@Z
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N1@Z
 *     ?UpdateCaptionAccentColor@CTopLevelWindow@@AEAAJXZ
 *     _CDDisplayManager::MakeSourceHandleForTarget_::_1_::dtor$0
 *     _CDDisplayManager::MakeSourceHandleForTarget_::_1_::dtor$1
 *     _CFindMyMouseVisual::OnGraphicsDeviceLost_::_1_::dtor$1
 *     _CGraphicsDeviceManager::CheckDXGIAdapter_::_1_::dtor$6
 *     _CGraphicsDeviceManager::InitializeGraphicsDeviceType_::_1_::dtor$1
 *     _CGraphicsDeviceManager::InitializeGraphicsDeviceType_::_1_::dtor$2
 *     _CGraphicsDeviceManager::InitializeGraphicsDeviceType_::_1_::dtor$3
 *     _CTopLevelWindow::UpdateCaptionAccentColor_::_1_::dtor$0
 *     _CTopLevelWindow::UpdateCaptionAccentColor_::_1_::dtor$1
 *     _CVisualProxy::SetEffect_::_1_::dtor$0
 *     _CWindowBackgroundTreatmentVisual::ValidateVisual_::_1_::dtor$0
 *     _CWindowList::ProcessAsyncDwmMessage_::_1_::dtor$13
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
