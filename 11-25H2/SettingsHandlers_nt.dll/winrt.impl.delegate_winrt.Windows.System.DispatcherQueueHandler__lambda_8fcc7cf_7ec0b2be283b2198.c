/*
 * XREFs of winrt::impl::delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?LockScreenWidgetFocusRequested@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Invoke(
        __int64 a1)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetFocusRequested(
      Instance,
      (winrt::impl **)(a1 + 16));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v4);
  }
  return result;
}
