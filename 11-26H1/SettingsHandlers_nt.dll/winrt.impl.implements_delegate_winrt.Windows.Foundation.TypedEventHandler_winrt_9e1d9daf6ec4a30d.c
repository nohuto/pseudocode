/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___::Release
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___
 */

__int64 __fastcall winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___::Release(
        volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference(Block + 2);
  if ( !v2 && Block )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___((__int64)Block);
    operator delete((void *)Block);
  }
  return v2;
}
