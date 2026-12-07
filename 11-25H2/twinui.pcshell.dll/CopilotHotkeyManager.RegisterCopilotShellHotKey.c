/*
 * XREFs of ?RegisterCopilotShellHotKey@CopilotHotkeyManager@@AEAAXIIW4IMMERSIVE_HOT_KEY_ID@@AEAV?$com_ptr_t@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?ApplyCopilotKeyChoice@CopilotHotkeyManager@@AEAAXW4KeyMappingState@@@Z
 * Callees:
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@V_lambda_f8f577a43822b232d3bea52fb090323d_@@$0?0PEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@3@UShellHotkeyEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@PEAUIShellHotkeyRegistration@2345@@Internal@Foundation@Windows@@UShellHotkeyEventArgs@WindowManagementEvents@Shell@24@@Foundation@Windows@@EAAJPEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@3@UShellHotkeyEventArgs@5673@@Z@Details@WRL@Microsoft@@V_lambda_f8f577a43822b232d3bea52fb090323d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@UShellHotkeyEventArgs@2345@@Foundation@Windows@@V_lambda_f8f577a43822b232d3bea52fb090323d_@@$0?0PEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@3@UShellHotkeyEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@PEAUIShellHotkeyRegistration@2345@@Internal@Foundation@Windows@@UShellHotkeyEventArgs@WindowManagementEvents@Shell@24@@Foundation@Windows@@EAAJPEAUIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@3@UShellHotkeyEventArgs@5673@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_f8f577a43822b232d3bea52fb090323d_@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall CopilotHotkeyManager::RegisterCopilotShellHotKey(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 *a5,
        __int64 a6)
{
  int v10; // eax
  __int64 *v11; // r15
  __int64 v12; // r14
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD); // rdi
  int v14; // eax
  __int64 *v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rdi
  __int64 *v18; // rcx
  const char *v20; // [rsp+28h] [rbp-30h]
  __int128 v21; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  LOBYTE(v10) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl);
  v11 = a5;
  if ( !*a5 )
  {
    v12 = *(_QWORD *)(a1 + 616);
    if ( v12 )
    {
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 176LL);
      wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset(a5);
      v14 = v13(v12, a2, a3, 0LL);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1382LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)(unsigned int)v14,
          (int)v11);
      }
      *(_QWORD *)&v21 = a1;
      DWORD2(v21) = a4;
      v15 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration *>,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs>,_lambda_f8f577a43822b232d3bea52fb090323d_,-1,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration *,Windows::Internal::Shell::WindowManagementEvents::ShellHotkeyEventArgs>,_lambda_f8f577a43822b232d3bea52fb090323d_>(
              (__int64 *)&a5,
              &v21);
      v17 = *v15;
      *(_QWORD *)&v21 = *v15;
      *v15 = 0LL;
      v18 = a5;
      if ( a5 )
      {
        a5 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
          (__int64)v18,
          v16);
      }
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v11 + 48LL))(*v11, v17, a6);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1391LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)(unsigned int)v10,
          (int)v11);
      }
      if ( v17 )
      {
        LOBYTE(v10) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    else
    {
      LOBYTE(v10) = wil::details::in1diag3::Log_HrMsg(
                      retaddr,
                      1377LL,
                      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
                      (const char *)0x8000FFFFLL,
                      (unsigned __int64)"Stashed IWindowManagementEvents2 missing on register",
                      v20);
    }
  }
  return v10;
}
