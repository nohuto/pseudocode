/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIBindableIterable@Interop@Xaml@UI@Windows@@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18032BD70
 * Callers:
 *     ?GetIids@CObservableItemCollection@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18032C6E0 (-GetIids@CObservableItemCollection@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::FillArrayWithIid(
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
  __int64 v13; // rax
  __int64 result; // rax

  v3 = *a2 + 1;
  *(GUID *)(a3 + 16LL * (unsigned int)*a2) = GUID_036d2c08_df29_41af_8aa2_d774be62ba6f;
  v4 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v4) = GUID_7c925755_3e48_42b4_8677_76372267033f;
  v5 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v5) = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
  v6 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v6) = GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3;
  v7 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v7) = GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa;
  v8 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v8) = GUID_87b4795a_1309_4663_9a24_16ef3361a9d8;
  v9 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v9) = GUID_429aa82e_db57_4a43_a773_6c6fb956ac93;
  v10 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v10) = GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1;
  v11 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v11) = GUID_9715007e_ea54_470a_aa65_c31cadde5c75;
  v12 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v12) = GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea;
  v13 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v13) = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  *(GUID *)(a3 + 16LL * v3) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  result = v3 + 1;
  *a2 = result;
  return result;
}
