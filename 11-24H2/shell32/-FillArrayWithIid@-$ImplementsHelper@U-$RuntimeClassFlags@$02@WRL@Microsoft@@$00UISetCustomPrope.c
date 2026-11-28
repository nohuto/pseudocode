/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@7@UINotifyPropertyChanged@9Xaml@UI@7@UIPropertyValueProvider@567@UIItemEventSink@@UIItemCommandServices@567@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18032BE70
 * Callers:
 *     ?GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18032C880 (-GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::FillArrayWithIid(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  unsigned int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v3 = *a2 + 1;
  *(GUID *)(a3 + 16LL * (unsigned int)*a2) = GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3;
  v4 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v4) = GUID_7c925755_3e48_42b4_8677_76372267033f;
  v5 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v5) = GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa;
  v6 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v6) = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
  v7 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v7) = GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c;
  v8 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v8) = GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9;
  v9 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v9) = GUID_9715007e_ea54_470a_aa65_c31cadde5c75;
  v10 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v10) = GUID_a62e9400_989f_45bd_99b5_81aa07e40f24;
  v11 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v11) = GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2;
  v12 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v12) = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  *(GUID *)(a3 + 16LL * v3) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  result = v3 + 1;
  *a2 = result;
  return result;
}
