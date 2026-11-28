/*
 * XREFs of _winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Security::Credentials::WebAccountProvider__::_2_::_lambda_1___::Invoke_::_1_::catch$0 @ 0x18035FD5A
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1801FE394 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout_winrt::Windows::Security::Credentials::WebAccountProvider__::_2_::_lambda_1___::Invoke_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = *winrt::to_hresult((_DWORD *)(a2 + 48));
  return 0LL;
}
