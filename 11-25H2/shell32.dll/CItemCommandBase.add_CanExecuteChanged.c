/*
 * XREFs of ?add_CanExecuteChanged@CItemCommandBase@@UEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall CItemCommandBase::add_CanExecuteChanged(__int64 a1, struct IUnknown *a2, struct IUnknown **a3)
{
  if ( a2 )
  {
    return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             a1 + 144,
             a2,
             (__int64)a2->lpVtbl[1].QueryInterface,
             a3);
  }
  else
  {
    return 2147942487LL;
  }
}
