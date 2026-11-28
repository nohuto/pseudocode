/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::UI::Shell::AutoPlayResult___lambda_e5ab0d83dad9600a99955d26ec3f2889___::Invoke @ 0x180301980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::UI::Shell::AutoPlayResult___lambda_e5ab0d83dad9600a99955d26ec3f2889___::Invoke(
        __int64 a1)
{
  SetEvent(*(HANDLE *)(a1 + 16));
  return 0LL;
}
