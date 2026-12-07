/*
 * XREFs of ??1?$ComPtr@VPrivacyFlyoutHelper@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_PrivacyFlyoutHelper_PrivacyFlyoutHelper_void_(__cdecl&)(void___void__)_IServiceProvider___&_CAudioFlyoutController____::_1_::dtor$2
 *     _PrivacyFlyoutHelper::CameraStreamStateChangeCallback_::_1_::dtor$0
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr<PrivacyFlyoutHelper>::~ComPtr<PrivacyFlyoutHelper>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
