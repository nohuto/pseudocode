/*
 * XREFs of ?Release@CItemCommandBase@@UEAAKXZ
 * Callers:
 *     ?Release@CItemCommandBase@@W7EAAKXZ
 *     ?Release@CItemCommandBase@@WCA@EAAKXZ
 *     ?Release@CItemCommandBase@@WCI@EAAKXZ
 *     ?Release@CItemCommandBase@@WDA@EAAKXZ
 *     ?Release@CItemCommandBase@@WDI@EAAKXZ
 *     ?Release@CItemCommandBase@@WEA@EAAKXZ
 *     ?Release@CItemCommandBase@@WEI@EAAKXZ
 *     ?Release@CItemCommandBase@@WFA@EAAKXZ
 *     ?Release@CItemCommandBase@@WFI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CItemCommandBase::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Storage::IItemCommand,Windows::UI::Xaml::Input::ICommand,Windows::UI::Popups::IUICommandInvokedHandler,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::Release(
           this,
           a2);
}
