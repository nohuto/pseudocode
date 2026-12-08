/*
 * XREFs of ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 * Callers:
 *     ?Create@AccountsCommandsLink@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall AccountsCommandsLink::_InitItem(
        AccountsCommandsLink *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPopupBase *a4,
        struct ICommandInvoker *a5)
{
  int v7; // ebx

  v7 = 0;
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (RTL_SRWLOCK *)this + 46,
    (struct IWICBitmapSource *)a4);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)this + 47, (volatile signed __int32 *)a5);
  if ( !a2 || !*a2 || (v7 = DUI_SetElementTextAndAccName(this, a2, 0LL), v7 >= 0) )
  {
    if ( a3 && *a3 )
    {
      return (unsigned int)DirectUI::Element::SetID((__int64)this, (__int64)a3);
    }
  }
  return (unsigned int)v7;
}
