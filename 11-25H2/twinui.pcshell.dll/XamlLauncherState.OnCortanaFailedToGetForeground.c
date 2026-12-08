/*
 * XREFs of ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnCortanaFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@AEBJ@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@AEBJ@Z
 *     ??$unbox_value_type@IAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YAIAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowTelemetry@@J@Z
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?CortanaBlockedBySetForegroundFailure@StartWindowTelemetry@@SAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAndCortanaBlockedBySetForegroundFailure@StartWindowTelemetry@@SAXXZ
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall XamlLauncherState::OnCortanaFailedToGetForeground(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IUnknown *a3)
{
  XamlLauncherState *v3; // rdi
  volatile signed __int32 *v4; // r14
  int v5; // ebx
  const char *v6; // r9
  int v7; // r15d
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  int *v13; // rdx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-218h] BYREF
  int v16; // [rsp+28h] [rbp-210h]
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-208h] BYREF
  int v18; // [rsp+38h] [rbp-200h]
  __int128 v19; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-1E8h] BYREF
  char v21; // [rsp+58h] [rbp-1E0h]
  XamlLauncherState *v22; // [rsp+60h] [rbp-1D8h]
  __int128 v23; // [rsp+68h] [rbp-1D0h]
  __int64 v24; // [rsp+78h] [rbp-1C0h]
  _BYTE v25[64]; // [rsp+80h] [rbp-1B8h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v3 = this;
  v22 = this;
  v4 = (volatile signed __int32 *)((char *)this + 64);
  v15 = (volatile signed __int32 *)((char *)this + 64);
  v5 = *((_DWORD *)this + 16);
  v18 = v5;
  v16 = -2147467259;
  v17 = 0LL;
  winrt::copy_from_abi((winrt *)&v17, a3, a3);
  try
  {
    v7 = winrt::impl::unbox_value_type<unsigned int,winrt::Windows::Foundation::IInspectable const &>(&v17);
    v16 = v7;
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xAAF,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      v6);
    v5 = v18;
    v7 = v16;
    v3 = v22;
    v4 = v15;
  }
  LODWORD(v23) = v5;
  *((_QWORD *)&v23 + 1) = v3;
  LODWORD(v24) = v7;
  v19 = v23;
  v20 = v24;
  v21 = 1;
  v8 = (unsigned int)(*v4 - 1);
  if ( *v4 == 1 || (v8 = (unsigned int)(*v4 - 2), *v4 == 2) )
  {
LABEL_9:
    StartWindowTelemetry::StartAndCortanaBlockedBySetForegroundFailure(v8);
    tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::watch_errors(
      (volatile signed __int32 **)v3 + 124,
      (__int64)v25);
    CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
      (__int64)v3 + 312,
      (struct wil::details::IFailureCallback *)v26);
    CommonStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((CommonStartTelemetry::LauncherInvokeActivity *)v26);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                  (volatile signed __int32 **)v3 + 124,
                  (__int64 *)&v15)
             + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v15);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                   (volatile signed __int32 **)v3 + 124,
                   (__int64 *)&v15)
              + 356) = v7;
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v15);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v3 + 125) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                    (volatile signed __int32 **)v3 + 125,
                    &v15)
      + 289) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v15);
      tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v3 + 125);
    }
    XamlLauncherState::CancelCortanaReadinessCutoff(v3);
    XamlLauncherState::CompleteStartShowTelemetry(v3, 0, (struct CommonStartTelemetry::LauncherInvokeActivity *)v26);
    *v4 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 11) + 96LL))(*((_QWORD *)v3 + 11));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2777LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v9);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v3 + 10) + 64LL))(*((_QWORD *)v3 + 10), 7LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2778LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v10);
      CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v26);
      tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v25);
LABEL_20:
      v13 = (int *)((char *)v3 + 64);
      goto LABEL_21;
    }
    CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v26);
    tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v25);
LABEL_19:
    v11 = 0;
    goto LABEL_20;
  }
  if ( *v4 != 6 )
  {
    v8 = (unsigned int)(*v4 - 18);
    if ( (unsigned int)v8 > 1 )
    {
      goto LABEL_19;
    }
    goto LABEL_9;
  }
  StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread(
    (__int64)v3 + 648,
    (struct wil::details::IFailureCallback *)v26);
  StartWindowTelemetry::CortanaBlockedBySetForegroundFailure(v12);
  *v4 = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 11) + 96LL))(*((_QWORD *)v3 + 11));
  XamlLauncherState::CompleteCortanaTelemetry(
    v3,
    (struct StartWindowTelemetry::CortanaLauncherInvokeActivity *)v26,
    v11);
  if ( v11 >= 0 )
  {
    StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v26);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2751LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v11);
  StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v26);
  v13 = (int *)v4;
LABEL_21:
  v21 = 0;
  StartWindowTelemetry::OnCortanaFailedToGetForeground<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &,long const &>(
    &v19,
    v13,
    (int *)&v20);
  return (unsigned int)v11;
}
