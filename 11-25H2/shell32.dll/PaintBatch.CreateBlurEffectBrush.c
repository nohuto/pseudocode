/*
 * XREFs of ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_
 *     _anonymous_namespace_::GetQualityDownscaleFactor
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
_QWORD *__fastcall PaintBatch::CreateBlurEffectBrush(
        __int64 a1,
        _QWORD *a2,
        void (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  __int64 v6; // rbx
  signed int v7; // eax
  __int64 v8; // r8
  signed int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  void (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rdx
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // r14
  _QWORD **v15; // rdi
  signed int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _DWORD *, _QWORD *); // rax
  void (__fastcall ***v20)(_QWORD, void *, __int64 *); // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  signed int v23; // eax
  __int64 v24; // r8
  void (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-A1h] BYREF
  __int64 v27; // [rsp+38h] [rbp-99h] BYREF
  _QWORD **v28; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v29[3]; // [rsp+48h] [rbp-89h] BYREF
  __int128 *v30; // [rsp+60h] [rbp-71h] BYREF
  __int128 v31; // [rsp+68h] [rbp-69h] BYREF
  const wchar_t *v32; // [rsp+78h] [rbp-59h]
  __int64 *v33; // [rsp+80h] [rbp-51h] BYREF
  _DWORD *v34; // [rsp+88h] [rbp-49h] BYREF
  _DWORD v35[4]; // [rsp+90h] [rbp-41h] BYREF
  const wchar_t *v36; // [rsp+A0h] [rbp-31h]
  _QWORD *v37; // [rsp+A8h] [rbp-29h]
  __int64 *v38; // [rsp+B0h] [rbp-21h]
  void (__fastcall ***v39)(_QWORD, void *, _QWORD); // [rsp+B8h] [rbp-19h] BYREF
  void (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // [rsp+C0h] [rbp-11h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-9h] BYREF

  v37 = a2;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect_(&v28);
  LODWORD(v30) = 0;
  v31 = 0LL;
  v6 = (__int64)v28;
  v7 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v28)[9])(v28, 0LL);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, (unsigned int *)&v30, v8);
  }
  anonymous_namespace_::GetQualityDownscaleFactor();
  LODWORD(v29[0]) = 0;
  *(_OWORD *)&v29[1] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, (unsigned int *)v29, v11);
  }
  v35[0] = 1;
  v35[1] = 6;
  v36 = L"source";
  v34 = v35;
  v33 = (__int64 *)&v34;
  v38 = &qword_1807641F8;
  _InterlockedIncrement64(&qword_1807641F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v39,
      (__int64 *)&v34);
    _InterlockedDecrement64(&qword_1807641F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641F8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v10,
      &v39,
      &v33);
  }
  v12 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v39;
  if ( v39 )
  {
    v40 = 0LL;
    (**v39)(v39, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v40);
    v13 = v40;
    v14 = v40;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
  }
  v26 = v13;
  LODWORD(v29[0]) = 0;
  *(_OWORD *)&v29[1] = 0LL;
  v15 = v28;
  v16 = ((__int64 (__fastcall *)(_QWORD **))(*v28)[13])(v28);
  if ( v16 < 0 )
  {
    winrt::throw_hresult(v16, (unsigned int *)v29, v17);
  }
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v26);
  }
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v39);
  }
  v18 = *(_QWORD *)(a1 + 32);
  v39 = 0LL;
  v19 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v15;
  if ( v19 == Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>> )
  {
    Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
      (__int64)v15,
      winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
      &v39);
  }
  else
  {
    v19((__int64)v15, winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v39);
  }
  v40 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v39;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    (__int64 **)(v18 + 24),
    &v27,
    (__int64 *)&v40);
  if ( v40 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v40);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    &v27,
    a2);
  v20 = *a3;
  if ( *a3 )
  {
    v41 = 0LL;
    (**v20)(v20, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v41);
    v26 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v41;
    v21 = v41;
  }
  else
  {
    v26 = 0LL;
    v21 = 0LL;
  }
  *(_QWORD *)&v31 = 0x600000001LL;
  v32 = L"source";
  v30 = &v31;
  v22 = *a2;
  LODWORD(v29[0]) = 0;
  *(_OWORD *)&v29[1] = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v22 + 56LL))(v22, &v31);
  if ( v23 < 0 )
  {
    winrt::throw_hresult(v23, (unsigned int *)v29, v24);
  }
  if ( v21 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v26);
  }
  if ( v27 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v27);
  }
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v28);
  return a2;
}
