/*
 * XREFs of ??$As@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A9E10
 * Callers:
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1801B0780 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@App.c)
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1801B07F0 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal_ea_1801B07F0.c)
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1801B0890 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal_ea_1801B0890.c)
 *     ?remove_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJUEventRegistrationToken@@@Z @ 0x1801B0C40 (-remove_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return v4(v2, &GUID_ff6e21da_4a28_5523_99c2_63f93999354c, a2);
}
