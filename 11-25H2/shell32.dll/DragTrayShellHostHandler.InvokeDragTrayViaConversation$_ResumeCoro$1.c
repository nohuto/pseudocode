/*
 * XREFs of DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 * Callers:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_InitCoro$2
 * Callees:
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ??$call_factory_cast@P6A?AUDispatcherQueueController@System@Windows@winrt@@AEBUIDispatcherQueueControllerStatics@234@@ZU1234@U5234@V_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e9bebc7f8c018e57c97e4fe07c36625e_@@@Z
 *     ??$to_hstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@winrt@@YA?AUhstring@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U?$array_view@$$CBUhstring@winrt@@@4@@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?LaunchWithConversation@?$consume_WindowsUdk_UI_Shell_IShellHostComponent2@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ
 *     ?TryStart@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4MessageReceiverThreadingModel@Shell@UI@WindowsUdk@3@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=19
void __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1(char *a1)
{
  __int64 v2; // r13
  char v3; // r14
  struct IInspectableVtbl *lpVtbl; // r12
  struct IInspectableVtbl *v5; // r12
  __int64 *v6; // r15
  struct IInspectableVtbl *v7; // r12
  _BYTE *v8; // r12
  _QWORD *v9; // r12
  const struct winrt::param::hstring *v10; // rax
  __int64 *v11; // rax
  char v12; // r15
  struct IInspectableVtbl *v13; // r13
  _QWORD *v14; // r12
  struct IInspectableVtbl *v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *StringArray; // r12
  struct IInspectableVtbl *v19; // r12
  _BYTE *v20; // r12
  __int64 **v21; // rcx
  const char *v22; // [rsp+28h] [rbp-160h]
  __int64 v23; // [rsp+30h] [rbp-158h]
  struct IInspectableVtbl *v24; // [rsp+48h] [rbp-140h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_46;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl);
        *((_QWORD *)a1 + 2) = 0LL;
        v2 = *(_QWORD *)(a1 + 945);
        v3 = winrt::Windows::Foundation::operator==(
               (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v2 + 40),
               (_QWORD *)a1 + 2);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 2);
        }
        if ( !v3 )
        {
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            433LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
            (const char *)0x8000FFFFLL,
            (unsigned __int64)"InvokeDragTrayViaConversation: Cannot start new drag while conversation active",
            v22);
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        (volatile signed __int32 **)(v2 + 96),
                        (volatile signed __int32 **)a1 + 3)
          + 284) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)a1 + 3);
LABEL_46:
          if ( *((_WORD *)a1 + 5) )
          {
            operator delete(a1, (const struct std::nothrow_t *)0x3C0);
          }
          return;
        }
        winrt::Windows::Foundation::Collections::ValueSet::ValueSet((struct IUnknown *)a1 + 4);
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 40), L"Popup");
        lpVtbl = winrt::box_value((winrt *)(a1 + 72), (const struct winrt::param::hstring *)(a1 + 40)).lpVtbl;
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 80), L"WindowingBehavior");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4,
          (_QWORD *)a1 + 10,
          lpVtbl);
        if ( *((_QWORD *)a1 + 9) )
        {
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 9);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
        {
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 112), L"FullScreen");
          v5 = winrt::box_value((winrt *)(a1 + 144), (const struct winrt::param::hstring *)(a1 + 112)).lpVtbl;
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 152), L"Personality");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4,
            (_QWORD *)a1 + 19,
            v5);
          if ( *((_QWORD *)a1 + 18) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 18);
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 184), L"ExplicitDismiss");
          v6 = (__int64 *)(a1 + 216);
          v7 = winrt::box_value((winrt *)(a1 + 216), (const struct winrt::param::hstring *)(a1 + 184)).lpVtbl;
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 224), L"DismissPolicy");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4,
            (_QWORD *)a1 + 28,
            v7);
        }
        else
        {
          a1[256] = 1;
          v6 = (__int64 *)(a1 + 264);
          v8 = winrt::box_value<bool,0>(a1 + 264, a1 + 256);
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 272), L"SkipSingletonOptimization");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4,
            (_QWORD *)a1 + 34,
            v8);
        }
        if ( *v6 )
        {
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v6);
        }
        *((_QWORD *)a1 + 38) = *(_QWORD *)winrt::to_hstring<std::string,0>((volatile signed __int32 *)a1 + 84, v2 + 104);
        v24 = winrt::box_value((winrt *)(a1 + 344), (const struct winrt::param::hstring *)(a1 + 304)).lpVtbl;
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 352), L"CorrelationVector");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4,
          (_QWORD *)a1 + 44,
          v24);
        if ( *((_QWORD *)a1 + 43) )
        {
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 43);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 42);
        v9 = winrt::box_value<std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(
               (_QWORD *)a1 + 48,
               (_QWORD *)(v2 + 136));
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 392), L"CorrelationVectorGenerationTime");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 4,
          (_QWORD *)a1 + 49,
          v9);
        if ( *((_QWORD *)a1 + 48) )
        {
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 48);
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 424), L"DragTray");
        v10 = winrt::WindowsUdk::UI::Shell::ShellHostComponent::Create(
                (const struct winrt::param::hstring *)(a1 + 456),
                (__int64 *)a1 + 53);
        v11 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellHostComponent2<winrt::WindowsUdk::UI::Shell::ShellHostComponent>::LaunchWithConversation(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v10,
                (_QWORD *)a1 + 58,
                (_QWORD *)a1 + 4);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 40), v11);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 464));
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 456));
        *((_QWORD *)a1 + 59) = 0LL;
        v12 = winrt::Windows::Foundation::operator==(
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v2 + 48),
                (_QWORD *)a1 + 59);
        if ( *((_QWORD *)a1 + 59) )
        {
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 59);
        }
        if ( v12 )
        {
          winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueueController (*)(winrt::Windows::System::IDispatcherQueueControllerStatics const &),winrt::Windows::System::DispatcherQueueController,winrt::Windows::System::IDispatcherQueueControllerStatics,_lambda_e9bebc7f8c018e57c97e4fe07c36625e_>((__int64 (__fastcall **)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *))a1 + 60);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v2 + 48), (__int64 *)a1 + 60);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 480));
        }
        std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(v2, (_QWORD *)a1 + 61);
        *((_QWORD *)a1 + 64) = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
                                 (__int64 *)(v2 + 48),
                                 (_QWORD *)a1 + 63);
        *((_DWORD *)a1 + 130) = 0;
        a1[524] = 0;
        *((_WORD *)a1 + 4) = 4;
        if ( !`winrt::resume_foreground'::`2'::awaitable::await_suspend(
                (unsigned __int64)(a1 + 512),
                (unsigned __int64)a1) )
        {
LABEL_29:
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 504));
          winrt::Windows::Foundation::Collections::ValueSet::ValueSet((struct IUnknown *)a1 + 66);
          *((_QWORD *)a1 + 67) = *(_QWORD *)winrt::to_hstring<std::string,0>(
                                              (volatile signed __int32 *)a1 + 142,
                                              *((_QWORD *)a1 + 61) + 104LL);
          v13 = winrt::box_value((winrt *)(a1 + 576), (const struct winrt::param::hstring *)(a1 + 536)).lpVtbl;
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 584), L"CorrelationVector");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 66,
            (_QWORD *)a1 + 73,
            v13);
          if ( *((_QWORD *)a1 + 72) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 72);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 71);
          v14 = winrt::box_value<std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(
                  (_QWORD *)a1 + 77,
                  (_QWORD *)(*((_QWORD *)a1 + 61) + 136LL));
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 624), L"CorrelationVectorGenerationTime");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 66,
            (_QWORD *)a1 + 78,
            v14);
          if ( *((_QWORD *)a1 + 77) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 77);
          }
          *((_QWORD *)a1 + 82) = *(_QWORD *)(*((_QWORD *)a1 + 61) + 56LL);
          v15 = winrt::box_value((winrt *)(a1 + 688), (const struct winrt::param::hstring *)(a1 + 656)).lpVtbl;
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 696), L"DragItemsDir");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 66,
            (_QWORD *)a1 + 87,
            v15);
          if ( *((_QWORD *)a1 + 86) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 86);
          }
          v23 = *((_QWORD *)a1 + 61);
          v16 = *(_QWORD *)(v23 + 64);
          v17 = (*(_QWORD *)(v23 + 72) - v16) >> 3;
          *((_QWORD *)a1 + 91) = v16;
          *((_DWORD *)a1 + 184) = v17;
          *((_OWORD *)a1 + 58) = *(_OWORD *)(a1 + 728);
          StringArray = winrt::Windows::Foundation::PropertyValue::CreateStringArray(
                          (_QWORD *)a1 + 93,
                          (__m128i *)a1 + 58);
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 752), L"DragItems");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 66,
            (_QWORD *)a1 + 94,
            StringArray);
          if ( *((_QWORD *)a1 + 93) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 93);
          }
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 784), L"DragTray");
          v19 = winrt::box_value((winrt *)(a1 + 816), (const struct winrt::param::hstring *)(a1 + 784)).lpVtbl;
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 824), L"InvocationSource");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 66,
            (_QWORD *)a1 + 103,
            v19);
          if ( *((_QWORD *)a1 + 102) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 102);
          }
          a1[856] = 1;
          v20 = winrt::box_value<bool,0>(a1 + 864, a1 + 856);
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 872), L"UserInitiated");
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 66,
            (_QWORD *)a1 + 109,
            v20);
          if ( *((_QWORD *)a1 + 108) )
          {
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a1 + 108);
          }
          v21 = (__int64 **)(*((_QWORD *)a1 + 61) + 40LL);
          *((_DWORD *)a1 + 226) = 0;
          if ( !winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::TryStart(
                  v21,
                  (unsigned int *)a1 + 226,
                  (__int64 *)a1 + 66) )
          {
            wil::details::in1diag3::Log_HrMsg(
              retaddr,
              477LL,
              (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
              (const char *)0x80004005LL,
              (unsigned __int64)"TryStart returned false",
              v22);
            *((_QWORD *)a1 + 114) = 0LL;
            winrt::Windows::Foundation::IUnknown::operator=(
              (__int64 *)(*((_QWORD *)a1 + 61) + 40LL),
              (__int64 *)a1 + 114);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 912));
          }
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 528));
          if ( *((_QWORD *)a1 + 62) )
          {
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 62));
          }
LABEL_45:
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 32));
          goto LABEL_46;
        }
        break;
      case 4:
        goto LABEL_29;
      case 5:
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 504));
        if ( *((_QWORD *)a1 + 62) )
        {
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)a1 + 62));
        }
        goto LABEL_45;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception();
  }
}
