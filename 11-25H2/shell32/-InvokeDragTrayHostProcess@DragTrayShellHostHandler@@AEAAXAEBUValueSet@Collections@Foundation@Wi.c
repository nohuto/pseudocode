/*
 * XREFs of ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180480D5C
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180482070 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180482560 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x1802F997C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_1802F997C.c)
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x18047B4A4 (--$box_value@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA-AUIInspectable.c)
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z @ 0x18047B540 (--$box_value@_N$0A@@winrt@@YA-AUIInspectable@Foundation@Windows@0@AEB_N@Z.c)
 *     ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x18047B984 (--$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@-$factory_cache_entry@UShellHostComponen.c)
 *     ??$to_hstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@winrt@@YA?AUhstring@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18047E0E8 (--$to_hstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@winrt@@YA-AUhst.c)
 *     ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x18047EA68 (--R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@Windo.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180480B6C (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z @ 0x180483700 (-box_value@winrt@@YA-AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall DragTrayShellHostHandler::InvokeDragTrayHostProcess(
        DragTrayShellHostHandler *this,
        const struct winrt::Windows::Foundation::Collections::ValueSet *a2)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  struct IInspectableVtbl *v5; // rbx
  struct IInspectableVtbl *v6; // rbx
  _QWORD *v7; // rbx
  struct IInspectableVtbl *v8; // rbx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  void *v15; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v16[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h]
  __int64 *v19; // [rsp+78h] [rbp-88h]
  _QWORD v20[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v21[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[32]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v23[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v24[32]; // [rsp+100h] [rbp+0h] BYREF
  struct winrt::impl::shared_hstring_header *v25; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v26[4]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v27[4]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v28[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v29[32]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v30[48]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v31; // [rsp+210h] [rbp+110h] BYREF
  __int64 v32; // [rsp+218h] [rbp+118h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"Popup");
  lpVtbl = winrt::box_value((winrt *)&v32, (const struct winrt::param::hstring *)&v17).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"WindowingBehavior");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v21,
    lpVtbl);
  if ( v32 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v32);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"FullScreen");
    v5 = winrt::box_value((winrt *)&v31, (const struct winrt::param::hstring *)v22).lpVtbl;
    winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"Personality");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v23,
      v5);
    if ( v31 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v31);
    winrt::param::hstring::hstring((winrt::param::hstring *)v24, L"ExplicitDismiss");
    v6 = winrt::box_value((winrt *)&v12, (const struct winrt::param::hstring *)v24).lpVtbl;
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"DismissPolicy");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v20,
      v6);
  }
  else
  {
    LOBYTE(v31) = 1;
    v7 = (_QWORD *)winrt::box_value<bool,0>((__int64)&v12, (char *)&v31);
    winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"SkipSingletonOptimization");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v20,
      v7);
  }
  if ( v12 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
  {
    v25 = *winrt::to_hstring<std::string,0>((struct winrt::impl::shared_hstring_header **)&v15, (__int64)this + 104);
    v8 = winrt::box_value((winrt *)&v13, (const struct winrt::param::hstring *)&v25).lpVtbl;
    winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"CorrelationVector");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v26,
      v8);
    if ( v13 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v13);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    v9 = (_QWORD *)winrt::box_value<std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(
                     (__int64)&v14,
                     (__int64 *)this + 17);
    winrt::param::hstring::hstring((winrt::param::hstring *)v27, L"CorrelationVectorGenerationTime");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v27,
      v9);
    if ( v14 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"DragTrayControl");
  winrt::param::hstring::hstring((winrt::param::hstring *)v29, L"DragTray");
  winrt::param::hstring::hstring((winrt::param::hstring *)v28, L"com.microsoft.windows.extensions.xaml.dragtray");
  v16[0] = v28;
  v16[1] = v29;
  v16[2] = v30;
  v19 = &qword_180762358;
  _InterlockedIncrement64(&qword_180762358);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics> )
  {
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(
      v16,
      (__int64)&v32,
      (int)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>);
    _InterlockedDecrement64(&qword_180762358);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762358);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::call<_lambda_caacdb28c13c56449d2d0d5cb4e25c48_ &>(
      v10,
      (__int64)&v32,
      (__int64)v16);
  }
  v17 = 0;
  v18 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 48LL))(v32, *(_QWORD *)a2);
  winrt::check_hresult((int *)&v31, v11, (__int64)&v17);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v32);
}
