/*
 * XREFs of ??R?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEBA@AEBUIInspectable@123@0@Z
 * Callers:
 *     ??$invoke@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$$T$$T@impl@winrt@@YA_NAEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@1@AEB$$T1@Z
 *     ??$invoke@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@$$T@impl@winrt@@YA_NAEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@1@AEBUIInspectable@341@AEB$$T@Z
 *     ?Invoke@?$delegate@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_9fcc0990ef58c1b2ac799528752a791d_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_abf37a923c4e39d61bd96b31f9d5bb1d___::Invoke
 */

__int64 __fastcall winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>::operator()(
        __int64 **a1,
        __int64 *a2,
        winrt::impl::implements_delegate_base **a3)
{
  __int64 *v3; // rcx
  winrt::impl::implements_delegate_base *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64, winrt::impl::implements_delegate_base *); // rax
  __int64 result; // rax
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+28h] [rbp-20h]

  v3 = *a1;
  v10 = 0;
  v4 = *a3;
  v5 = *a2;
  v6 = *v3;
  v11 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, winrt::impl::implements_delegate_base *))(v6 + 24);
  if ( v7 == winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_abf37a923c4e39d61bd96b31f9d5bb1d___::Invoke )
  {
    result = winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___lambda_abf37a923c4e39d61bd96b31f9d5bb1d___::Invoke(
               (__int64)v3,
               v5,
               v4);
  }
  else
  {
    result = v7((__int64)v3, v5, v4);
  }
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v10, v9);
  }
  return result;
}
