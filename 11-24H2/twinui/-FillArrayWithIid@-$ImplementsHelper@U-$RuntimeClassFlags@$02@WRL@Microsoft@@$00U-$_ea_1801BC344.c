/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801BC344
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801BC368 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIW_ea_1801BC368.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801BC3B0 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$_ea_1801BC3B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Microsoft::WRL::CloakedIid<Windows::UI::Xaml::Interop::IBindableObservableVector>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IIterable<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::IObservableVector<IInspectable *>>,FtmBaseEnableIfAgile<1>>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903;
  result = (unsigned int)(v3 + 1);
  *a2 = result;
  return result;
}
