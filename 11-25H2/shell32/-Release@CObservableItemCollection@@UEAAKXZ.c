/*
 * XREFs of ?Release@CObservableItemCollection@@UEAAKXZ @ 0x180337840
 * Callers:
 *     ?Release@CObservableItemCollection@@W7EAAKXZ @ 0x180337850 (-Release@CObservableItemCollection@@W7EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WBA@EAAKXZ @ 0x180337860 (-Release@CObservableItemCollection@@WBA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WBI@EAAKXZ @ 0x180337870 (-Release@CObservableItemCollection@@WBI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WCA@EAAKXZ @ 0x180337880 (-Release@CObservableItemCollection@@WCA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WCI@EAAKXZ @ 0x180337890 (-Release@CObservableItemCollection@@WCI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WDA@EAAKXZ @ 0x1803378A0 (-Release@CObservableItemCollection@@WDA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WDI@EAAKXZ @ 0x1803378B0 (-Release@CObservableItemCollection@@WDI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WEA@EAAKXZ @ 0x1803378C0 (-Release@CObservableItemCollection@@WEA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WEI@EAAKXZ @ 0x1803378D0 (-Release@CObservableItemCollection@@WEI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WFA@EAAKXZ @ 0x1803378E0 (-Release@CObservableItemCollection@@WFA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WFI@EAAKXZ @ 0x1803378F0 (-Release@CObservableItemCollection@@WFI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WGA@EAAKXZ @ 0x180337900 (-Release@CObservableItemCollection@@WGA@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WGI@EAAKXZ @ 0x180337910 (-Release@CObservableItemCollection@@WGI@EAAKXZ.c)
 *     ?Release@CObservableItemCollection@@WHA@EAAKXZ @ 0x180337920 (-Release@CObservableItemCollection@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItemCollection::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::Release(
           this,
           a2);
}
