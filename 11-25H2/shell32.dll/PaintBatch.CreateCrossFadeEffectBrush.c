/*
 * XREFs of ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z
 *     ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreateEffectFactory@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIGraphicsEffect@Effects@Graphics@Windows@3@AEBU?$iterable@Uhstring@winrt@@@param@3@@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Name@?$consume_Windows_Graphics_Effects_IGraphicsEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall PaintBatch::CreateCrossFadeEffectBrush(
        __int64 a1,
        _QWORD *a2,
        void (__fastcall ****a3)(_QWORD, void *, const unsigned __int16 **),
        void (__fastcall ****a4)(_QWORD, void *, __int64 *))
{
  const unsigned __int16 *v7; // r14
  __int64 v8; // r8
  __int64 v9; // rcx
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v11; // rdx
  __int64 v12; // rdi
  signed int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  void (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rdi
  const unsigned __int16 *v17; // rdx
  _QWORD **v18; // rbx
  signed int v19; // eax
  __int64 v20; // r8
  signed int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _DWORD *, _QWORD *); // rax
  __int64 v25; // r8
  void (__fastcall ***v26)(_QWORD, void *, const unsigned __int16 **); // rcx
  const unsigned __int16 *v27; // rbx
  __int64 (__fastcall ***v28)(_QWORD, void *, __int64 *); // rcx
  signed int v29; // eax
  __int64 v30; // r8
  void (__fastcall ***v31)(_QWORD, void *, __int64 *); // rcx
  __int64 v32; // rbx
  __int64 (__fastcall ***v33)(_QWORD, void *, __int64 *); // rcx
  signed int v34; // eax
  __int64 v35; // r8
  const unsigned __int16 *v37; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v39; // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall ***v40)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  int *v41; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+58h] [rbp-A8h] BYREF
  int v43; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v44; // [rsp+68h] [rbp-98h]
  void (__fastcall ***v45)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+78h] [rbp-88h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v48; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v49; // [rsp+90h] [rbp-70h] BYREF
  void (__fastcall ****v50)(_QWORD, void *, const unsigned __int16 **); // [rsp+98h] [rbp-68h]
  _DWORD *v51; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v52[4]; // [rsp+A8h] [rbp-58h] BYREF
  const unsigned __int16 *v53; // [rsp+B8h] [rbp-48h]
  _DWORD *v54; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v55[4]; // [rsp+C8h] [rbp-38h] BYREF
  const unsigned __int16 *v56; // [rsp+D8h] [rbp-28h]
  _DWORD *v57; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v58[4]; // [rsp+E8h] [rbp-18h] BYREF
  const wchar_t *v59; // [rsp+F8h] [rbp-8h]
  _QWORD *v60; // [rsp+100h] [rbp+0h]
  __int64 *v61; // [rsp+108h] [rbp+8h]
  __int64 *v62; // [rsp+110h] [rbp+10h]
  unsigned int v63; // [rsp+118h] [rbp+18h] BYREF
  __int128 v64; // [rsp+120h] [rbp+20h]
  void (__fastcall ***v65)(_QWORD, void *, const unsigned __int16 **); // [rsp+130h] [rbp+30h] BYREF
  const unsigned __int16 *v66; // [rsp+138h] [rbp+38h] BYREF
  const unsigned __int16 *v67; // [rsp+140h] [rbp+40h] BYREF
  __int64 v68; // [rsp+148h] [rbp+48h] BYREF
  __int64 v69; // [rsp+150h] [rbp+50h] BYREF

  v50 = a3;
  v60 = a2;
  v7 = 0LL;
  anonymous_namespace_::CreateCompositionEffect_winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect_(&v40);
  v58[0] = 1;
  v58[1] = 9;
  v59 = L"Crossfade";
  v57 = v58;
  winrt::impl::consume_Windows_Graphics_Effects_IGraphicsEffect<winrt::Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect>::Name(
    &v40,
    &v57,
    v8);
  v52[0] = 1;
  v52[1] = 7;
  v53 = L"source1";
  v51 = v52;
  v48 = (__int64 *)&v51;
  v61 = &qword_1807641F8;
  _InterlockedAdd64(&qword_1807641F8, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v45,
      (__int64 *)&v51);
    _InterlockedDecrement64(&qword_1807641F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641F8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v9,
      &v45,
      &v48);
  }
  v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v45;
  if ( v45 )
  {
    v68 = 0LL;
    (**v45)(v45, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v68);
    v11 = v68;
    v12 = v68;
  }
  else
  {
    v11 = 0LL;
    v12 = 0LL;
  }
  v47 = v11;
  v63 = 0;
  v64 = 0LL;
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v40)[9])(v40);
  if ( v13 < 0 )
  {
    winrt::throw_hresult(v13, &v63, v15);
  }
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v47);
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v45);
  }
  v55[0] = 1;
  v55[1] = 7;
  v56 = L"source2";
  v54 = v55;
  v49 = (__int64 *)&v54;
  v62 = &qword_1807641F8;
  _InterlockedAdd64(&qword_1807641F8, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>,
      &v65,
      (__int64 *)&v54);
    _InterlockedDecrement64(&qword_1807641F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807641F8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::CompositionEffectSourceParameter,winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::call<_lambda_1abbe8280a29f580a90c8f77076b81f0_ &>(
      v14,
      &v65,
      &v49);
  }
  v16 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v65;
  if ( v65 )
  {
    v66 = 0LL;
    (**v65)(v65, &winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffectSource>, &v66);
    v17 = v66;
    v7 = v66;
  }
  else
  {
    v17 = 0LL;
  }
  v37 = v17;
  LODWORD(v38) = 0;
  v39 = 0LL;
  v18 = v40;
  v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v40)[11])(v40);
  if ( v19 < 0 )
  {
    winrt::throw_hresult(v19, (unsigned int *)&v38, v20);
  }
  if ( v7 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v37);
  }
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v65);
  }
  LODWORD(v38) = 0;
  v39 = 0LL;
  v21 = ((__int64 (__fastcall *)(_QWORD **))(*v18)[7])(v18);
  if ( v21 < 0 )
  {
    winrt::throw_hresult(v21, (unsigned int *)&v38, v22);
  }
  v23 = *(_QWORD *)(a1 + 32);
  v37 = L"Crossfade.Weight";
  winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(
    (winrt *)&v38,
    (__int64)&v37,
    (__int64)&v38);
  BYTE8(v39) = 1;
  v65 = 0LL;
  v24 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v18;
  if ( v24 == Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>> )
  {
    Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>>(
      (__int64)v18,
      winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>,
      &v65);
  }
  else
  {
    v24((__int64)v18, winrt::impl::guid_v<winrt::Windows::Graphics::Effects::IGraphicsEffect>, &v65);
  }
  v66 = (const unsigned __int16 *)v65;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateEffectFactory(
    (__int64 **)(v23 + 24),
    &v46,
    (__int64 *)&v66,
    &v38);
  if ( v66 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v66);
  }
  if ( (_QWORD)v39 )
  {
    *(_BYTE *)v39 = 1;
  }
  v38 &= -(__int64)(BYTE8(v39) != 0);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v38);
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    &v46,
    a2);
  v42 = 1;
  v43 = 9;
  v44 = L"Crossfade";
  v41 = &v42;
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionEffectBrush>::Comment(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v41,
    v25);
  v26 = *v50;
  if ( *v50 )
  {
    v67 = 0LL;
    (**v26)(v26, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v67);
    v37 = v67;
    v27 = v67;
  }
  else
  {
    v37 = 0LL;
    v27 = 0LL;
  }
  v42 = 1;
  v43 = 7;
  v44 = L"source1";
  v41 = &v42;
  v28 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
  LODWORD(v38) = 0;
  v39 = 0LL;
  v29 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*v28)[7])(v28, &v42);
  if ( v29 < 0 )
  {
    winrt::throw_hresult(v29, (unsigned int *)&v38, v30);
  }
  if ( v27 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v37);
  }
  v31 = *a4;
  if ( *a4 )
  {
    v69 = 0LL;
    (**v31)(v31, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v69);
    v67 = (const unsigned __int16 *)v69;
    v32 = v69;
  }
  else
  {
    v67 = 0LL;
    v32 = 0LL;
  }
  v42 = 1;
  v43 = 7;
  v44 = L"source2";
  v41 = &v42;
  v33 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
  LODWORD(v38) = 0;
  v39 = 0LL;
  v34 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), int *))(*v33)[7])(v33, &v42);
  if ( v34 < 0 )
  {
    winrt::throw_hresult(v34, (unsigned int *)&v38, v35);
  }
  if ( v32 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v67);
  }
  if ( v46 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v46);
  }
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v40);
  return a2;
}
