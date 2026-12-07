/*
 * XREFs of winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::WaitForOobeToComplete$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::WaitForOobeToComplete$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@signal_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@experimental@std@@@Z
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVGamingOverlayExperienceManager@@Uhstring@4@U?$IMap@Uhstring@winrt@@U12@@Collections@234@@experimental@std@@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_ready@signal_awaiter@impl@winrt@@QEBA_NXZ
 *     ?await_resume@signal_awaiter@impl@winrt@@QEAA_NXZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUGamingPostureController@implementation@Posture@GamingExperiences@Internal@34@_NVSetGamingPostureStateActivity@GamingPostureCoreTelemetryProvider@@W4GamingPostureEntryPoint@78934@Uhstring@4@_N@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?event_is_signaled@wil@@YA_NPEAX@Z
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WaitForOobeToComplete@GamingPostureCoreTelemetryProvider@@SAXXZ
 *     _CxxThrowException_0
 *     wistd::function_void___cdecl(int_const_&)_::function_void___cdecl(int_const_&)___lambda_b004c78c20a08ec453c246420d56f636__void_
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::WaitForOobeToComplete__ResumeCoro_1(
        __int64 a1)
{
  _WORD *v2; // r15
  __int64 v3; // rbx
  void *v4; // rdx
  __int64 **v5; // r12
  void **v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const struct winrt::impl::slim_source_location *v14; // rax
  _BYTE pExceptionObject[48]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_27;
    case 2:
      v3 = *(_QWORD *)(a1 + 273);
      winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
        v3,
        (__int64 *)(a1 + 16));
      v5 = (__int64 **)(v3 + 128);
      v6 = *(void ***)(v3 + 128);
      if ( v6 )
      {
        v7 = *v6;
      }
      else
      {
        v7 = 0LL;
      }
      if ( wil::event_is_signaled(v7, v4) )
      {
        goto LABEL_24;
      }
      *(_DWORD *)(a1 + 24) = 0;
      *(_BYTE *)(a1 + 28) = 0;
      v10 = wil::wnf_query_nothrow<int>(&WNF_SHEL_OOBE_USER_LOGON_COMPLETE, (char *)(a1 + 28), (_DWORD *)(a1 + 24), v9);
      if ( v10 >= 0 )
      {
        if ( !*(_BYTE *)(a1 + 28) || !*(_DWORD *)(a1 + 24) )
        {
          std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>((_QWORD *)(a1 + 152), v5);
          wistd::function_void___cdecl_int_const____::function_void___cdecl_int_const______lambda_b004c78c20a08ec453c246420d56f636__void_(
            (_QWORD *)(a1 + 32),
            v11);
          wil::make_wnf_subscription_nothrow<int>((_QWORD *)(a1 + 168), &WNF_SHEL_OOBE_USER_LOGON_COMPLETE, a1 + 32);
          wistd::function<bool (long)>::~function<bool (long)>(a1 + 32);
          if ( *(_QWORD *)(a1 + 168) )
          {
            GamingPostureCoreTelemetryProvider::WaitForOobeToComplete(v12);
            if ( *v5 )
            {
              v13 = **v5;
            }
            else
            {
              v13 = 0LL;
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            *(_QWORD *)(a1 + 184) = 0LL;
            *(_QWORD *)(a1 + 192) = 0LL;
            *(_QWORD *)(a1 + 200) = v13;
            *(_DWORD *)(a1 + 208) = 0;
            *(_QWORD *)(a1 + 216) = 0LL;
            *(_DWORD *)(a1 + 224) = 0;
            if ( *(_DWORD *)(a1 - 16) == 2 )
            {
              v14 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 240);
              winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v14);
              throw (winrt::hresult_canceled *)pExceptionObject;
            }
            if ( !winrt::impl::signal_awaiter::await_ready((HANDLE *)(a1 + 176)) )
            {
              *v2 = 4;
              winrt::impl::signal_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,PinConsentPromptContent const &>::promise_type>(
                (__int64 *)(a1 + 176),
                a1);
              return;
            }
LABEL_21:
            winrt::impl::signal_awaiter::await_resume((winrt::impl::signal_awaiter *)(a1 + 176));
            winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 176));
          }
          if ( *(_QWORD *)(a1 + 168) )
          {
            Concurrency::details::_RefCounter::_Destroy(*(Concurrency::details::_RefCounter **)(a1 + 168));
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          845LL,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
          (const char *)(unsigned int)v10);
      }
LABEL_24:
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      *(_QWORD *)(a1 + 232) = a1 - 112;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *,bool,GamingPostureCoreTelemetryProvider::SetGamingPostureStateActivity,enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureEntryPoint,winrt::hstring,bool>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 232),
              v8) )
      {
LABEL_27:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x190);
        }
      }
      return;
    case 4:
      goto LABEL_21;
    case 5:
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 176));
      Concurrency::details::_RefCounter::_Destroy(*(Concurrency::details::_RefCounter **)(a1 + 168));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_27;
    default:
      __debugbreak();
      return;
  }
}
