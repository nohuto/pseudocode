/*
 * XREFs of ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@1@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@3@@Z
 *     ?CreatePropertySet@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?GetCurrentImmersiveMonitor@TouchGestureHelper@@SA?AU?$com_ptr@UIImmersiveMonitor@@@winrt@@PEAUIImmersiveMonitorManager@@AEBUPoint@Foundation@Windows@3@@Z
 *     ?InputGestureOperationStarted_@TouchEdgeGestureTelemetry@@QEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?IsBottomGesture@TouchEdgeGestureProcessor@@AEBA_NAEBUPoint@Foundation@Windows@winrt@@@Z
 *     ?IsEnabled@TouchEdgeGestureTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TouchEdgeGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e144cef1f387178a308841941c02025f_::_lambda_e144cef1f387178a308841941c02025f_
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___
 */

// Hidden C++ exception states: #wind=11
void __fastcall TouchEdgeGestureProcessor::InputGestureOperationStarted(
        TouchEdgeGestureProcessor *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  TouchEdgeGestureTelemetry *v10; // rcx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 **v12; // rbx
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // r14
  __int64 v15; // rcx
  signed int v16; // eax
  __int64 v17; // r8
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rcx
  signed int v20; // eax
  __int64 v21; // r8
  __int64 *CurrentImmersiveMonitor; // rax
  __int64 v23; // r9
  int v24; // esi
  int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  struct IUnknown *v29; // rax
  __int64 v30; // rax
  wil *v31; // rcx
  __int64 v32; // rdi
  void (__fastcall *v33)(__int64, volatile signed __int32 *); // rbx
  volatile signed __int32 **v34; // rax
  __int64 v35; // rdi
  void (__fastcall *v36)(__int64, volatile signed __int32 *); // rbx
  volatile signed __int32 **v37; // rax
  __int64 v38; // rbx
  void (__fastcall *v39)(__int64, volatile signed __int32 *); // rdi
  volatile signed __int32 **v40; // rax
  wil *v41; // [rsp+40h] [rbp-168h] BYREF
  int v42[2]; // [rsp+48h] [rbp-160h] BYREF
  __int64 v43; // [rsp+50h] [rbp-158h] BYREF
  __int64 (__fastcall *v44)(__int64, __int64); // [rsp+58h] [rbp-150h] BYREF
  volatile signed __int32 *v45; // [rsp+60h] [rbp-148h] BYREF
  __int64 v46; // [rsp+68h] [rbp-140h] BYREF
  __int64 v47; // [rsp+70h] [rbp-138h]
  volatile signed __int32 *v48; // [rsp+78h] [rbp-130h] BYREF
  __int64 v49; // [rsp+80h] [rbp-128h] BYREF
  __int64 v50; // [rsp+88h] [rbp-120h] BYREF
  volatile signed __int32 *v51; // [rsp+90h] [rbp-118h] BYREF
  volatile signed __int32 *v52; // [rsp+98h] [rbp-110h] BYREF
  volatile signed __int32 *v53; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v54; // [rsp+A8h] [rbp-100h] BYREF
  unsigned int v55; // [rsp+B8h] [rbp-F0h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-E8h]
  unsigned int v57; // [rsp+D0h] [rbp-D8h] BYREF
  __int128 v58; // [rsp+D8h] [rbp-D0h]
  void **v59; // [rsp+100h] [rbp-A8h] BYREF
  _BYTE v60[48]; // [rsp+108h] [rbp-A0h] BYREF
  volatile signed __int32 *v61; // [rsp+138h] [rbp-70h] BYREF
  _BYTE v62[80]; // [rsp+140h] [rbp-68h] BYREF
  __int64 v64; // [rsp+1C8h] [rbp+20h] BYREF

  v6 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  if ( v6 <= 3 )
  {
    v7 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
           v5,
           (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v62,
      (struct wil::details::IFailureCallback *)v7,
      "TouchEdgeGestureProcessor::InputGestureOperationStarted");
    if ( TouchEdgeGestureTelemetry::IsEnabled(v8) )
    {
      wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
        v9,
        (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
      TouchEdgeGestureTelemetry::InputGestureOperationStarted_(v10, a2);
    }
    v41 = 0LL;
    v11 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v41);
    tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v54);
    v12 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v41);
    v59 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v60,
      (struct wil::details::IFailureCallback *)&v59,
      0LL,
      1);
    v13 = *v12;
    v61 = v13;
    if ( v13 )
    {
      _InterlockedIncrement(v13 + 80);
    }
    v14 = *tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v41);
    v45 = v14;
    if ( v14 )
    {
      _InterlockedIncrement(v14 + 80);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
    *((_QWORD *)v14 + 34) = v6;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v14 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::reset(&v45);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>(&v45);
    v46 = 0LL;
    v15 = *(_QWORD *)a2;
    v55 = 0;
    v56 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 88LL))(v15, &v46);
    if ( v16 < 0 )
    {
      winrt::throw_hresult(v16, &v55, v17);
    }
    v47 = v46;
    v18 = *tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::ensure_data((volatile signed __int32 **)&v41);
    v48 = v18;
    if ( v18 )
    {
      _InterlockedIncrement(v18 + 80);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
    *((_QWORD *)v18 + 35) = v47;
    if ( v18 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v18 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::reset(&v48);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>(&v48);
    v64 = 0LL;
    v19 = *(_QWORD *)a2;
    v57 = 0;
    v58 = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 88LL))(v19, &v64);
    try
    {
      if ( v20 < 0 )
      {
        winrt::throw_hresult(v20, &v57, v21);
      }
      *((_QWORD *)this + 12) = v64;
      CurrentImmersiveMonitor = TouchGestureHelper::GetCurrentImmersiveMonitor(v42, *(_QWORD *)this, (float *)this + 24);
      winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=(
        (RTL_SRWLOCK *)this + 1,
        CurrentImmersiveMonitor);
      if ( *(_QWORD *)v42 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v42);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
        1u,
        0,
        v23);
      if ( (_DWORD)v6 )
      {
        v24 = v6 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( v25 == 1 )
            {
              *((_DWORD *)this + 22) = TouchEdgeGestureProcessor::IsBottomGesture(
                                         this,
                                         (TouchEdgeGestureProcessor *)((char *)this + 96))
                                     ? 2
                                     : 16;
            }
            else
            {
              MicrosoftTelemetryAssertTriggeredNoArgs();
            }
          }
          else
          {
            *((_DWORD *)this + 22) = 8;
          }
        }
        else
        {
          *((_DWORD *)this + 22) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 22) = 4;
      }
      if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 24) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                      (volatile signed __int32 **)&v41,
                      &v51)
        + 289) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v51);
        LODWORD(v64) = anonymous_namespace_::TouchEdgeGestureTypeToEdgeLocation(*((_DWORD *)this + 22), v26, v27, v28);
        *(_QWORD *)v42 = 0LL;
        v29 = (struct IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreatePropertySet(
                                   (__int64 **)a2,
                                   &v50);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)v42, v29);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v50);
        v30 = lambda_e144cef1f387178a308841941c02025f_::_lambda_e144cef1f387178a308841941c02025f_(
                (__int64)&v57,
                (__int64)this,
                (winrt::impl::implements_delegate_base **)a2,
                &v64,
                (volatile signed __int32 **)&v41,
                (_QWORD *)this + 12,
                (_QWORD *)this + 1);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_e144cef1f387178a308841941c02025f___(
          &v43,
          v30);
        winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::Completed(
          (__int64 *)v42,
          &v43);
        if ( v43 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v43);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v42);
      }
      else
      {
        v31 = v41;
        if ( v41 )
        {
          tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v41 + 8);
        }
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)wil::ResultFromCaughtException(v31) == -2147023728 )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                      (volatile signed __int32 **)&v41,
                      &v52)
        + 288) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v52);
        v32 = *(_QWORD *)this;
        v33 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(**(_QWORD **)this + 24LL);
        v34 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)&v41,
                &v53);
        v33(v32, *v34 + 73);
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>(&v53);
        v35 = *(_QWORD *)this;
        v36 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(**(_QWORD **)this + 32LL);
        v37 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)&v41,
                (volatile signed __int32 **)&v44);
        v36(v35, *v37 + 74);
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)&v44);
        v64 = 0LL;
        v44 =  winrt::impl::abi<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator,void>::type::`vcall'{72,{flat}};
        winrt::capture<IImmersiveMonitor,winrt::com_ptr<IImmersiveMonitorManager> &,long (IImmersiveMonitorManager::*)(HMONITOR__ *,_GUID const &,_GUID const &,void * *),std::nullptr_t,_GUID const &>(
          &v49,
          (__int64 *)this,
          (__int64 (__fastcall **)(__int64, __int64, GUID *, void *, __int64 *))&v44,
          &v64);
        v38 = v49;
        v39 = *(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v49 + 72LL);
        v40 = tip2::tip_test<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::operator->(
                (volatile signed __int32 **)&v41,
                (volatile signed __int32 **)&v54);
        v39(v38, *v40 + 75);
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>>((volatile signed __int32 **)&v54);
        tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v41);
        if ( v38 )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v49);
        }
        goto LABEL_35;
      }
      throw;
    }
LABEL_35:
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>(&v61);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v60);
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchEdgeGestureTest,_tip_TouchEdgeGestureTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v41);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v62);
  }
}
