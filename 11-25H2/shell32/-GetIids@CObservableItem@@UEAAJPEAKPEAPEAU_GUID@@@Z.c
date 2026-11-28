/*
 * XREFs of ?GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333E10
 * Callers:
 *     ?GetIids@CObservableItem@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333EB0 (-GetIids@CObservableItem@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333EC0 (-GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333ED0 (-GetIids@CObservableItem@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333EE0 (-GetIids@CObservableItem@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333EF0 (-GetIids@CObservableItem@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333F00 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@.c)
 *     ?GetIids@CObservableItem@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180333F10 (-GetIids@CObservableItem@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@7@UINotifyPropertyChanged@9Xaml@UI@7@UIPropertyValueProvider@567@UIItemEventSink@@UIItemCommandServices@567@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180333400 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCustomPrope.c)
 */

__int64 __fastcall CObservableItem::GetIids(CObservableItem *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax
  __int64 v7; // rcx
  struct _GUID *v8; // r8
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0xE0uLL);
  if ( v6 )
  {
    v10 = 3;
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_44e419cc_55cb_4c2e_b631_c22e06f0080d;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::FillArrayWithIid(
      v7,
      &v10,
      (__int64)v6);
    *a2 = 14;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
