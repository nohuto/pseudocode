/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable___lambda_aaa4df33a208db1d206487fabac3bb2c___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTapInvokeEffectiveSettingChanged@TabTipAdapter@KeyboardHosting@@QEAAXW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting_winrt::Windows::Foundation::IInspectable___lambda_aaa4df33a208db1d206487fabac3bb2c___::Invoke(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  try
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      v3 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(&v6);
      KeyboardHosting::TabTipAdapter::OnTapInvokeEffectiveSettingChanged(v2, v3);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
