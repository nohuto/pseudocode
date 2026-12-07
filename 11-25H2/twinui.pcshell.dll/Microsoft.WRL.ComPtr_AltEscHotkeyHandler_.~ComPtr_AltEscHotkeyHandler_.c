/*
 * XREFs of ??1?$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _AltEscHotkeyHandler_CreateInstance_::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_AltEscHotkeyHandler_AltEscHotkeyHandler_WeakReference::IWeakReference___&__::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopSwitchAnimator_VirtualDesktopSwitchAnimator_IVirtualDesktopManagerPrivate___&_IVirtualDesktopAnimationSyncNotificationServicePrivate___&_IMultitaskingViewVisibilityService___&__::_1_::dtor$2
 *     _VirtualDesktopSwitchAnimator_CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAltEscHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::~ComPtr<AltEscHotkeyHandler>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<AltEscHotkeyHandler>::InternalRelease(a1);
}
