/*
 * XREFs of ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x1800DEE54
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z @ 0x1800DEA94 (--$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA-A_PPEBQEBG0@Z.c)
 *     ?Name@?$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800DEB80 (-Name@-$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI.c)
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_ @ 0x1800DEC50 (_anonymous_namespace_--CreateCompositionEffect_winrt--Microsoft--Internal--UI--Composition--Effe.c)
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z @ 0x1800DECFC (-CreateEffectFactory@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Wi.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800DED84 (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Compositio.c)
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1800E0590 (-Parse@-$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800E0620 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x1804F83F0 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall PaintBatch::CreateCrossFadeEffectBrush(
        __int64 a1,
        _QWORD *a2,
        void (__fastcall ****a3)(_QWORD, void *, const unsigned __int16 **),
        void (__fastcall ****a4)(_QWORD, void *, __int64 *))
{
  const unsigned __int16 *v7; // r14
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rdi
  const unsigned __int16 *v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // rbx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdi
  void (__fastcall *v20)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, _QWORD); // rax
  void (__fastcall ***v21)(_QWORD, void *, const unsigned __int16 **); // rcx
  const unsigned __int16 *v22; // rbx
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 *); // rcx
  int v24; // eax
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // rcx
  __int64 v26; // rbx
  __int64 (__fastcall ***v27)(_QWORD, void *, __int64 *); // rcx
  int v28; // eax
  const unsigned __int16 *v30; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v32; // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall ***v33)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  int *v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v37; // [rsp+68h] [rbp-98h]
  void (__fastcall ***v38)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  _DWORD **v41; // [rsp+88h] [rbp-78h] BYREF
  _DWORD **v42; // [rsp+90h] [rbp-70h] BYREF
  void (__fastcall ****v43)(_QWORD, void *, const unsigned __int16 **); // [rsp+98h] [rbp-68h]
  _DWORD *v44; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v45[4]; // [rsp+A8h] [rbp-58h] BYREF
  const unsigned __int16 *v46; // [rsp+B8h] [rbp-48h]
  _DWORD *v47; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v48[4]; // [rsp+C8h] [rbp-38h] BYREF
  const unsigned __int16 *v49; // [rsp+D8h] [rbp-28h]
  _DWORD *v50; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v51[4]; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v52; // [rsp+F8h] [rbp-8h]
  _QWORD *v53; // [rsp+100h] [rbp+0h]
  __int64 *v54; // [rsp+108h] [rbp+8h]
  __int64 *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+118h] [rbp+18h] BYREF
  __int128 v57; // [rsp+120h] [rbp+20h]
  void (__fastcall ***v58)(_QWORD, void *, const unsigned __int16 **); // [rsp+130h] [rbp+30h] BYREF
  const unsigned __int16 *v59; // [rsp+138h] [rbp+38h] BYREF
  const unsigned __int16 *v60; // [rsp+140h] [rbp+40h] BYREF
  __int64 v61; // [rsp+148h] [rbp+48h] BYREF
  __int64 v62; // [rsp+150h] [rbp+50h] BYREF

  v43 = a3;
  v53 = a2;
  v7 = 0LL;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_(&v33);
  v51[0] = 1;
  v51[1] = 9;
  v52 = L"Crossfade";
  v50 = v51;
  winrt::impl::consume_Windows_Graphics_Effects_IGraphicsEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::Name(
    &v33,
    &v50);
  v45[0] = 1;
  v45[1] = 7;
  v46 = L"source1";
  v44 = v45;
  v41 = &v44;
  v54 = &qword_1807641F8;
  _InterlockedAdd64(&qword_1807641F8, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v38,
      &v44);
    _InterlockedDecrement64(&qword_1807641F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641F8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v8,
      &v38,
      &v41);
  }
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
  if ( v38 )
  {
    v61 = 0LL;
    (**v38)(v38, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v61);
    v10 = v61;
    v11 = v61;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
  }
  v40 = v10;
  v56 = 0;
  v57 = 0LL;
  v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v33)[9])(v33);
  if ( v12 < 0 )
    winrt::throw_hresult((unsigned int)v12, &v56);
  if ( v11 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v40);
  if ( v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v38);
  v48[0] = 1;
  v48[1] = 7;
  v49 = L"source2";
  v47 = v48;
  v42 = &v47;
  v55 = &qword_1807641F8;
  _InterlockedAdd64(&qword_1807641F8, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v58,
      &v47);
    _InterlockedDecrement64(&qword_1807641F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641F8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v13,
      &v58,
      &v42);
  }
  v14 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
  if ( v58 )
  {
    v59 = 0LL;
    (**v58)(v58, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v59);
    v15 = v59;
    v7 = v59;
  }
  else
  {
    v15 = 0LL;
  }
  v30 = v15;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v16 = v33;
  v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v33)[11])(v33);
  if ( v17 < 0 )
    winrt::throw_hresult((unsigned int)v17, &v31);
  if ( v7 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v30);
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v58);
  LODWORD(v31) = 0;
  v32 = 0LL;
  v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v16)[7])(v16);
  if ( v18 < 0 )
    winrt::throw_hresult((unsigned int)v18, &v31);
  v19 = *(_QWORD *)(a1 + 32);
  v30 = L"Crossfade.Weight";
  winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(
    (winrt *)&v31,
    (__int64)&v30,
    (__int64)&v31);
  BYTE8(v32) = 1;
  v58 = 0LL;
  v20 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, _QWORD))**v16;
  if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>> )
    Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
      v16,
      &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
      &v58);
  else
    v20(v16, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v58);
  v59 = (const unsigned __int16 *)v58;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    (__int64 **)(v19 + 24),
    &v39,
    (__int64 *)&v59,
    &v31);
  if ( v59 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v59);
  if ( (_QWORD)v32 )
    *(_BYTE *)v32 = 1;
  v31 &= -(__int64)(BYTE8(v32) != 0);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    &v39,
    a2);
  v35 = 1;
  v36 = 9;
  v37 = L"Crossfade";
  v34 = &v35;
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v34);
  v21 = *v43;
  if ( *v43 )
  {
    v60 = 0LL;
    (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v60);
    v30 = v60;
    v22 = v60;
  }
  else
  {
    v30 = 0LL;
    v22 = 0LL;
  }
  v35 = 1;
  v36 = 7;
  v37 = L"source1";
  v34 = &v35;
  v23 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v24 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*v23)[7])(v23, &v35);
  if ( v24 < 0 )
    winrt::throw_hresult((unsigned int)v24, &v31);
  if ( v22 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v30);
  v25 = *a4;
  if ( *a4 )
  {
    v62 = 0LL;
    (**v25)(v25, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v62);
    v60 = (const unsigned __int16 *)v62;
    v26 = v62;
  }
  else
  {
    v60 = 0LL;
    v26 = 0LL;
  }
  v35 = 1;
  v36 = 7;
  v37 = L"source2";
  v34 = &v35;
  v27 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
  LODWORD(v31) = 0;
  v32 = 0LL;
  v28 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*v27)[7])(v27, &v35);
  if ( v28 < 0 )
    winrt::throw_hresult((unsigned int)v28, &v31);
  if ( v26 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v60);
  if ( v39 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v39);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v33);
  return a2;
}
