/*
 * XREFs of ?Initialize@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU?$com_ptr@UIVirtualDesktopManagerInternal@@@6@AEBU?$com_ptr@UIApplicationViewCollection@@@6@@Z
 * Callers:
 *     ?Initialize@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ?copy_ref@?$com_ptr@UIUnknown@@@winrt@@AEAAXPEAUIUnknown@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::Initialize(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // rdi

  v3 = *a2;
  if ( *a1 != *a2 )
  {
    if ( *a1 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a1);
    }
    *a1 = v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  }
  return winrt::com_ptr<IUnknown>::copy_ref(a1 + 3, (struct IUnknown *)*a3);
}
