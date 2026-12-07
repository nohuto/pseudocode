/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad045d4b5c3bf658d2720d8e49b9b5c2___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?OnNetworkChanged@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUTransitionScreen@7CloudDesktop@3456@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad045d4b5c3bf658d2720d8e49b9b5c2___::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  winrt::Windows::Internal::Shell::implementation::BootProviderActivator *v6; // rcx
  __int64 result; // rax
  winrt::Windows::Internal::Shell::implementation::BootProviderActivator *v8; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-20h]
  winrt::impl::implements_delegate_base *v10; // [rsp+50h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v11; // [rsp+58h] [rbp+10h] BYREF
  winrt::impl::implements_delegate_base **v12; // [rsp+60h] [rbp+18h]
  winrt::impl::implements_delegate_base **v13; // [rsp+68h] [rbp+20h]

  v4 = a1 + 16;
  v11 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v11);
  v12 = &v11;
  v10 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v10);
  v13 = &v10;
  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(v4, &v8);
  try
  {
    v6 = v8;
    if ( v8 )
    {
      *((_BYTE *)v8 + 64) = 1;
      winrt::Windows::Internal::Shell::implementation::BootProviderActivator::OnNetworkChanged(
        v6,
        (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen *)(v4 + 16),
        (const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *)(v4 + 24),
        v5);
    }
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
    }
    if ( v11 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v10);
  }
  return result;
}
