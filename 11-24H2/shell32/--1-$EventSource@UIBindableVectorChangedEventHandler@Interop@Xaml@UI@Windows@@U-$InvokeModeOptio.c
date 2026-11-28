/*
 * XREFs of ??1?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18032A198
 * Callers:
 *     ??1CObservableItem@@EEAA@XZ @ 0x18032A284 (--1CObservableItem@@EEAA@XZ.c)
 *     ??1CObservableItemCollection@@EEAA@XZ @ 0x18032A43C (--1CObservableItemCollection@@EEAA@XZ.c)
 *     ??1CItemCommandBase@@MEAA@XZ @ 0x180483808 (--1CItemCommandBase@@MEAA@XZ.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_6de01c950feb3aff80ddbbad7ede40bd__Windows::UI::Xaml::Data::IPropertyChangedEventHandler__::_1_::dtor$0 @ 0x1805EF883 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_6de01c950feb3aff80ddbbad7ede40bd__Win.c)
 *     _Microsoft::WRL::Details::Make_CCopyThread_IUnknown___&_unsigned_short_const___&_IDataObject___&_unsigned_long_&_unsigned_short_const___&__::_1_::dtor$0 @ 0x1805F3349 (_Microsoft--WRL--Details--Make_CCopyThread_IUnknown___-_unsigned_short_const___-_IDataObject___-.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800242D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

volatile signed __int32 *__fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(result);
  }
  return result;
}
