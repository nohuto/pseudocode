/*
 * XREFs of ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800DFFA4
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@@Z @ 0x1800E030C (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Comp_ea_1800E030C.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800E0390 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_ @ 0x1800E04E4 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Comp_ea_1800E04E4.c)
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800E0590 (-Parse@-$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E0620 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1804F83F0 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall PaintBatch::CreateBlurEffectBrush(
        __int64 a1,
        _QWORD *a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rdx
  void (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // r14
  void (__fastcall ***v13)(_QWORD, void *, _QWORD); // rdi
  int v14; // eax
  __int64 v15; // rbx
  void (__fastcall *v16)(_QWORD, void *, _QWORD); // rax
  void (__fastcall ***v17)(_QWORD, void *, __int64 *); // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  void (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-A1h] BYREF
  __int64 v23; // [rsp+38h] [rbp-99h] BYREF
  void (__fastcall ***v24)(_QWORD, void *, _QWORD); // [rsp+40h] [rbp-91h] BYREF
  _QWORD v25[3]; // [rsp+48h] [rbp-89h] BYREF
  __int128 *v26; // [rsp+60h] [rbp-71h] BYREF
  __int128 v27; // [rsp+68h] [rbp-69h] BYREF
  const wchar_t *v28; // [rsp+78h] [rbp-59h]
  _DWORD **v29; // [rsp+80h] [rbp-51h] BYREF
  _DWORD *v30; // [rsp+88h] [rbp-49h] BYREF
  _DWORD v31[4]; // [rsp+90h] [rbp-41h] BYREF
  const wchar_t *v32; // [rsp+A0h] [rbp-31h]
  _QWORD *v33; // [rsp+A8h] [rbp-29h]
  __int64 *v34; // [rsp+B0h] [rbp-21h]
  void (__fastcall ***v35)(_QWORD, void *, _QWORD); // [rsp+B8h] [rbp-19h] BYREF
  void (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-11h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-9h] BYREF

  v33 = a2;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_(&v24);
  LODWORD(v26) = 0;
  v27 = 0LL;
  v6 = (__int64)v24;
  v7 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD), _QWORD))(*v24)[9])(v24, 0LL);
  if ( v7 < 0 )
    winrt::throw_hresult((unsigned int)v7, &v26);
  anonymous_namespace_::GetQualityDownscaleFactor();
  LODWORD(v25[0]) = 0;
  *(_OWORD *)&v25[1] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  if ( v8 < 0 )
    winrt::throw_hresult((unsigned int)v8, v25);
  v31[0] = 1;
  v31[1] = 6;
  v32 = L"source";
  v30 = v31;
  v29 = &v30;
  v34 = &qword_1807641F8;
  _InterlockedIncrement64(&qword_1807641F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v35,
      &v30);
    _InterlockedDecrement64(&qword_1807641F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641F8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v9,
      &v35,
      &v29);
  }
  v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v35;
  if ( v35 )
  {
    v36 = 0LL;
    (**v35)(v35, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v36);
    v11 = v36;
    v12 = v36;
  }
  else
  {
    v11 = 0LL;
    v12 = 0LL;
  }
  v22 = v11;
  LODWORD(v25[0]) = 0;
  *(_OWORD *)&v25[1] = 0LL;
  v13 = v24;
  v14 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, void *, _QWORD)))(*v24)[13])(v24);
  if ( v14 < 0 )
    winrt::throw_hresult((unsigned int)v14, v25);
  if ( v12 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v22);
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v35);
  v15 = *(_QWORD *)(a1 + 32);
  v35 = 0LL;
  v16 = **v13;
  if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>> )
    Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
      v13,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
      &v35);
  else
    v16(v13, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v35);
  v36 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v35;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    v15 + 24,
    &v23,
    &v36);
  if ( v36 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v36);
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    &v23,
    a2);
  v17 = *a3;
  if ( *a3 )
  {
    v37 = 0LL;
    (**v17)(v17, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v37);
    v22 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
    v18 = v37;
  }
  else
  {
    v22 = 0LL;
    v18 = 0LL;
  }
  *(_QWORD *)&v27 = 0x600000001LL;
  v28 = L"source";
  v26 = &v27;
  v19 = *a2;
  LODWORD(v25[0]) = 0;
  *(_OWORD *)&v25[1] = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 56LL))(v19, &v27);
  if ( v20 < 0 )
    winrt::throw_hresult((unsigned int)v20, v25);
  if ( v18 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v22);
  if ( v23 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v23);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v24);
  return a2;
}
