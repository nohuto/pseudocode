/*
 * XREFs of DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180482560
 * Callers:
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_InitCoro$2 @ 0x180482460 (DragTrayShellHostHandler--ProcessDropEventAsync$_InitCoro$2.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DDD0C (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180201750 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18020D82C (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?MoveNext@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ @ 0x180216270 (-MoveNext@-$consume_Windows_Foundation_Collections_IIterator@U-$IIterator@UVisual@Composition@UI.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021C160 (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x180292BEC (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x1802F99E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180463CE4 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credenti.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z @ 0x18047B3E8 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@_ea_18047B3E8.c)
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x18047B4A4 (--$box_value@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA-AUIInspectable.c)
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z @ 0x18047B540 (--$box_value@_N$0A@@winrt@@YA-AUIInspectable@Foundation@Windows@0@AEB_N@Z.c)
 *     ??$to_hstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@winrt@@YA?AUhstring@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18047E0E8 (--$to_hstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@winrt@@YA-AUhst.c)
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ @ 0x18047E46C (--0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x18047E69C (--1-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVD.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18047E6E0 (--1-$test_data_control@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18047E718 (--1-$test_watcher@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ @ 0x18047E918 (--C-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA-A.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180480B6C (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180480D5C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     ?StopAsync@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUValueSet@Collections@Foundation@Windows@3@@Z @ 0x1804831F4 (-StopAsync@-$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@.c)
 *     ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x1804835D0 (-await_suspend@awaitable@-1--resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4.c)
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x180483660 (-await_suspend@final_suspend_awaiter@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncActi.c)
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z @ 0x180483700 (-box_value@winrt@@YA-AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z.c)
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x1804845C0 (-shared_from_this@-$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA-AV-$shared_ptr.c)
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@2@XZ @ 0x1804846E4 (-watch_errors@-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@t.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=2
void __fastcall DragTrayShellHostHandler::ProcessDropEventAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r13
  __int64 v3; // rcx
  __int64 v4; // rbx
  const struct winrt::impl::slim_source_location *v5; // rax
  enum AsyncStatus v6; // edx
  __int64 v7; // r14
  const struct winrt::impl::slim_source_location *v8; // rax
  __int64 v9; // r12
  __int64 *v10; // r15
  __int64 v11; // r12
  _QWORD *v12; // [rsp+20h] [rbp-128h]
  __int64 *v13; // [rsp+20h] [rbp-128h]
  _QWORD *v14; // [rsp+20h] [rbp-128h]
  struct IInspectableVtbl *lpVtbl; // [rsp+20h] [rbp-128h]
  _QWORD *v16; // [rsp+20h] [rbp-128h]
  _BYTE pExceptionObject[24]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v18[120]; // [rsp+A8h] [rbp-A0h] BYREF

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_37;
    case 2:
      v3 = *(_QWORD *)(a1 + 513);
      v4 = v3 + 32;
      if ( !*(_QWORD *)(v3 + 32) )
        goto LABEL_36;
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(v3, a1 + 16);
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 432);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 40) = v4;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_BYTE *)(a1 + 56) = 1;
      *v2 = 4;
      if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
             a1 + 32,
             a1) )
      {
        return;
      }
LABEL_10:
      *(_DWORD *)(a1 + 456) = 0;
      *(_QWORD *)(a1 + 464) = 0LL;
      *(_QWORD *)(a1 + 472) = 0LL;
      winrt::check_hresult((int *)(a1 + 480), *(_DWORD *)(a1 + 52), a1 + 456);
      winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 48), v6);
      winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(*(__int64 **)(a1 + 40));
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 32));
      v7 = *(_QWORD *)(a1 + 513);
      if ( !*(_BYTE *)(v7 + 88) )
        goto LABEL_34;
      tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::watch_errors(
        v7 + 96,
        a1 + 64);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
      {
        if ( *(_QWORD *)(v7 + 40) )
        {
          *(_QWORD *)(a1 + 136) = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
                                    (__int64 *)(v7 + 48),
                                    (_QWORD *)(a1 + 128));
          *(_DWORD *)(a1 + 144) = 0;
          *(_BYTE *)(a1 + 148) = 0;
          if ( *(_DWORD *)(a1 - 16) == 2 )
          {
            v8 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 488);
            winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v18, v8);
            throw (winrt::hresult_canceled *)v18;
          }
          *v2 = 6;
          if ( (unsigned __int8)`winrt::resume_foreground'::`2'::awaitable::await_suspend(a1 + 136, a1) )
            return;
LABEL_23:
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 128));
          v9 = *(_QWORD *)(a1 + 513);
          v13 = (__int64 *)(v9 + 40);
          if ( winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::MoveNext((__int64 *)(v9 + 40)) )
          {
            winrt::Windows::Foundation::Collections::ValueSet::ValueSet((struct IUnknown *)(a1 + 152));
            *(_BYTE *)(a1 + 160) = 1;
            v14 = (_QWORD *)winrt::box_value<bool,0>(a1 + 168, (char *)(a1 + 160));
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 176), L"Dismiss");
            winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152),
              (_QWORD *)(a1 + 176),
              v14);
            if ( *(_QWORD *)(a1 + 168) )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 168));
            *(_QWORD *)(a1 + 208) = *winrt::to_hstring<std::string,0>(
                                       (struct winrt::impl::shared_hstring_header **)(a1 + 240),
                                       v9 + 104);
            lpVtbl = winrt::box_value((winrt *)(a1 + 248), (const struct winrt::param::hstring *)(a1 + 208)).lpVtbl;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 256), L"CorrelationVector");
            winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152),
              (_QWORD *)(a1 + 256),
              lpVtbl);
            if ( *(_QWORD *)(a1 + 248) )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 248));
            winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 240));
            v16 = (_QWORD *)winrt::box_value<std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(
                              a1 + 288,
                              (__int64 *)(v9 + 136));
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 296), L"CorrelationVectorGenerationTime");
            winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152),
              (_QWORD *)(a1 + 296),
              v16);
            if ( *(_QWORD *)(a1 + 288) )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 288));
            v10 = (__int64 *)(v9 + 40);
            winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::StopAsync(
              v9 + 40,
              a1 + 328);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 328));
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 152));
            v11 = v9 + 96;
          }
          else
          {
            v11 = v9 + 96;
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v11,
                          (__int64 *)(a1 + 336))
                     + 283) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 336));
            v10 = v13;
          }
          *(_QWORD *)(a1 + 344) = 0LL;
          winrt::Windows::Foundation::IUnknown::operator=(v10, (__int64 *)(a1 + 344));
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 344));
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v11,
                        (__int64 *)(a1 + 352))
                   + 280) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 352));
        }
      }
      else
      {
        winrt::Windows::Foundation::Collections::ValueSet::ValueSet((struct IUnknown *)(a1 + 360));
        *(_BYTE *)(a1 + 368) = 1;
        v12 = (_QWORD *)winrt::box_value<bool,0>(a1 + 376, (char *)(a1 + 368));
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 384), L"Dismiss");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 360),
          (_QWORD *)(a1 + 384),
          v12);
        if ( *(_QWORD *)(a1 + 376) )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)(a1 + 376));
        DragTrayShellHostHandler::InvokeDragTrayHostProcess(
          (DragTrayShellHostHandler *)v7,
          (const struct winrt::Windows::Foundation::Collections::ValueSet *)(a1 + 360));
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                      v7 + 96,
                      (__int64 *)(a1 + 416))
                 + 280) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)(a1 + 416));
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 360));
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 64);
LABEL_34:
      if ( *(_QWORD *)(a1 + 24) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
LABEL_36:
      *(_QWORD *)(a1 + 424) = a1 - 112;
      *v2 = 0;
      if ( !(unsigned __int8)winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend() )
      {
LABEL_37:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64 *)(a1 - 112));
        if ( *(_WORD *)(a1 + 10) )
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x280);
      }
      return;
    case 4:
      goto LABEL_10;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 24) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      goto LABEL_37;
    case 6:
      goto LABEL_23;
    case 7:
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 128));
      tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(a1 + 64);
      if ( *(_QWORD *)(a1 + 24) )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      goto LABEL_37;
    default:
      __debugbreak();
      return;
  }
}
