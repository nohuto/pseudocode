/*
 * XREFs of ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 * Callers:
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 */

__int64 __fastcall SettingsButton::_InitItem(
        SettingsButton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (RTL_SRWLOCK *)this + 46,
    (struct IWICBitmapSource *)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 47, (volatile signed __int32 *)a5);
  result = DUI_SetDescendentElementText(this, L"eSettingsButtonText", a2, 0LL);
  if ( (int)result >= 0 )
  {
    result = DirectUI::Element::SetAccName((__int64)this, (__int64)a2);
    if ( (int)result >= 0 )
    {
      if ( a3 )
      {
        return DirectUI::Element::SetID((__int64)this, (__int64)a3);
      }
    }
  }
  return result;
}
