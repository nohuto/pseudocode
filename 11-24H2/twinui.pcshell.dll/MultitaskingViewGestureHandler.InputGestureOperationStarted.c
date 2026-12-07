/*
 * XREFs of ?InputGestureOperationStarted@MultitaskingViewGestureHandler@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputGestureOperationStarted@_K@MultitaskingViewTelemetry@@SAX$$QEA_K@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Swap@?$_Func_class@XAEBUguid@winrt@@@std@@IEAAXAEAV12@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?DetermineGestureDirection@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureDirection@1@HH@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InitiateSwipeDownAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@@Z
 *     ?Position@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenGTGAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartSwitchGestureOperationAsync@CAppThumbnailWindow@@QEAA?AUfire_and_forget@winrt@@UInputGestureOperation@Input@Internal@UI@Windows@3@AEBUInputGestureOperationEventArgs@56783@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     std::_Func_impl_no_alloc__lambda_e73f824cf3270f77b2a82ebcd610f772__void_HWND_____::_Move
 */

// Hidden C++ exception states: #wind=6
void __fastcall MultitaskingViewGestureHandler::InputGestureOperationStarted(
        MultitaskingViewGestureHandler *this,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *a2,
        const struct winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs *a3,
        __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // r9
  int v9; // r13d
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _DWORD *, GUID *, GUID *); // rsi
  int v12; // eax
  _QWORD *v13; // rbx
  _QWORD *v14; // r15
  CAppThumbnailWindow *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int *v19; // [rsp+20h] [rbp-B9h]
  _BYTE v20[8]; // [rsp+30h] [rbp-A9h] BYREF
  int v21[2]; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v22; // [rsp+40h] [rbp-99h] BYREF
  winrt::impl::implements_delegate_base *v23; // [rsp+48h] [rbp-91h] BYREF
  _DWORD v24[2]; // [rsp+50h] [rbp-89h] BYREF
  CAppThumbnailWindow *v25; // [rsp+58h] [rbp-81h] BYREF
  std::_Ref_count_base *v26; // [rsp+60h] [rbp-79h]
  __int64 (__fastcall **v27)(); // [rsp+70h] [rbp-69h] BYREF
  MultitaskingViewGestureHandler *v28; // [rsp+78h] [rbp-61h]
  __int64 (__fastcall ***v29)(); // [rsp+A8h] [rbp-31h]
  _QWORD v30[7]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD *v31; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenGTGAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v22 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  MultitaskingViewTelemetry::InputGestureOperationStarted<unsigned __int64>(&v22);
  v7 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)a2);
  if ( v7 == 4 )
  {
    *(_QWORD *)v21 = *(_QWORD *)a2;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v21);
    MultitaskingViewGestureHandler::InitiateSwipeDownAsync((__int64)this, v20, (__int64 *)v21, (__int64)a3);
  }
  else if ( v7 == 6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
      1u,
      3u,
      v8);
    *((_DWORD *)this + 57) = 0;
    *((_BYTE *)this + 224) = 0;
    v9 = MultitaskingViewGestureHandlerHelpers::DetermineGestureDirection(
           *((_DWORD *)this + 32),
           *((_DWORD *)this + 33));
    *(_QWORD *)v21 = 0LL;
    v24[0] = (int)*(float *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                              (__int64 *)a2,
                              &v22);
    v24[1] = (int)*((float *)winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::Position(
                               (__int64 *)a2,
                               &v22)
                  + 1);
    v10 = *((_QWORD *)this + 5);
    v11 = *(int (__fastcall **)(__int64, _DWORD *, GUID *, GUID *))(*(_QWORD *)v10 + 96LL);
    *(_QWORD *)v21 = 0LL;
    v19 = v21;
    if ( v11(v10, v24, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    else
    {
      v22 = 0LL;
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v21 + 40LL))(*(_QWORD *)v21, &v22);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1060LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v12,
          (int)v21);
      }
      v13 = (_QWORD *)*((_QWORD *)this + 12);
      v14 = (_QWORD *)*((_QWORD *)this + 13);
      while ( v13 != v14 )
      {
        std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v25, v13);
        v15 = v25;
        if ( v22 == *((_QWORD *)v25 + 19) && CAppThumbnailWindow::HasSwitchAnimationVisuals(v25) )
        {
          v27 = off_1807ACF30;
          v28 = this;
          v29 = &v27;
          v31 = 0LL;
          v31 = std::_Func_impl_no_alloc__lambda_e73f824cf3270f77b2a82ebcd610f772__void_HWND_____::_Move(
                  (__int64)&v27,
                  v30);
          std::_Func_class<void,winrt::guid const &>::_Swap((__int64)v30, (__int64)v15 + 256);
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)v30,
            v16);
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)&v27,
            v17);
          v27 = off_1807ACF90;
          v28 = this;
          v29 = &v27;
          std::function<void (void)>::operator=((__int64)v15 + 320, (__int64)&v27);
          std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
            (__int64)&v27,
            v18);
          v23 = *(winrt::impl::implements_delegate_base **)a2;
          winrt::Windows::Foundation::IUnknown::add_ref(&v23);
          LODWORD(v19) = v9;
          CAppThumbnailWindow::StartSwitchGestureOperationAsync((__int64)v15, v20, (__int64 *)&v23, (__int64)a3, v19);
          *((_BYTE *)this + 248) = 1;
          if ( v26 )
          {
            std::_Ref_count_base::_Decref(v26);
          }
          break;
        }
        if ( v26 )
        {
          std::_Ref_count_base::_Decref(v26);
        }
        v13 += 2;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21);
  }
}
