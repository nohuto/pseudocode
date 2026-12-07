/*
 * XREFs of _winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_16e90beb890bb5a0f3e760349136ba81___::Invoke_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_16e90beb890bb5a0f3e760349136ba81___::Invoke_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 40) = *winrt::to_hresult((_DWORD *)(a2 + 40));
  return 0LL;
}
