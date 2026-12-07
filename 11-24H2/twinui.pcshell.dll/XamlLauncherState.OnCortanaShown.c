/*
 * XREFs of ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnCortanaShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62366987@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowTelemetry@@J@Z
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?open_helper@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@AEAA_NPEAU_GUID@@@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?PostTaskbarMessage@@YAXI_K_J@Z
 *     ?ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall XamlLauncherState::OnCortanaShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  int *v5; // rsi
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 **v7; // rbx
  volatile signed __int32 *v8; // rax
  int v9; // eax
  int v10; // eax
  const char *v11; // rdx
  const char *v12; // rax
  int v13; // eax
  const struct std::nothrow_t *v14; // rdx
  unsigned int v15; // r14d
  const char *v16; // rdx
  const char *v17; // rax
  const struct std::nothrow_t *v18; // rdx
  const struct std::nothrow_t *v19; // rdx
  volatile signed __int32 *p_LockCount; // rbx
  const struct std::nothrow_t *v21; // rdx
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v26; // eax
  int v27; // r15d
  int v28; // eax
  int v29; // r14d
  wil::details::in1diag3 *v30; // rcx
  int v31; // eax
  wil::details::in1diag3 *v32; // rcx
  int v33; // eax
  int v34; // eax
  int v35; // r15d
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  unsigned int v40; // esi
  int v41; // r15d
  int v42; // eax
  int v43; // [rsp+20h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v44; // [rsp+28h] [rbp-D8h] BYREF
  int v45[2]; // [rsp+30h] [rbp-D0h] BYREF
  XamlLauncherState *v46; // [rsp+38h] [rbp-C8h]
  char v47; // [rsp+40h] [rbp-C0h]
  void **v48; // [rsp+50h] [rbp-B0h] BYREF
  char v49[48]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v50; // [rsp+88h] [rbp-78h]
  _BYTE v51[64]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING v53; // [rsp+E8h] [rbp-18h]
  volatile signed __int32 *v54[42]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v5 = (int *)((char *)this + 64);
  v45[0] = *((_DWORD *)this + 16);
  v45[1] = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
  v46 = this;
  v47 = 1;
  XamlLauncherState::CancelCortanaReadinessCutoff(this);
  switch ( *v5 )
  {
    case 1:
      goto LABEL_57;
    case 2:
      goto LABEL_47;
    case 4:
      LOBYTE(v43) = 0;
      v33 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
              a3,
              &v43);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2469LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v33);
      }
      if ( (_BYTE)v43 )
      {
        v34 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2472LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v34);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
      }
      goto LABEL_61;
    case 5:
      goto LABEL_35;
    case 6:
      StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread(
        (__int64)this + 648,
        (struct wil::details::IFailureCallback *)v54);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 48LL))(*((_QWORD *)this + 16));
      v26 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2372LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v26);
      }
      v28 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
      v29 = v28;
      v30 = retaddr;
      if ( v28 >= 0 )
      {
        v29 = v27;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2373LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v28);
      }
      *v5 = 7;
      PostTaskbarMessage((__int64)v30, 1uLL, *((_QWORD *)this + 136));
      XamlLauncherState::CompleteCortanaTelemetry(
        this,
        (struct StartWindowTelemetry::CortanaLauncherInvokeActivity *)v54,
        v29);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v54);
      goto LABEL_61;
    case 7:
LABEL_35:
      v31 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      v32 = retaddr;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2396LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v31);
      }
      if ( *v5 == 5 )
      {
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
      }
      if ( *v5 == 7 )
      {
        PostTaskbarMessage((__int64)v32, 1uLL, *((_QWORD *)this + 136));
      }
      goto LABEL_61;
    case 18:
LABEL_57:
      v41 = 3;
      if ( *v5 != 1 )
      {
        v41 = 20;
      }
      *v5 = v41;
      v42 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      if ( v42 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2339LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v42);
      }
      goto LABEL_61;
  }
  if ( *v5 != 19 )
  {
    if ( *v5 == 22 )
    {
      *v5 = 14;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62366987>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62366987>::GetImpl'::`2'::impl) )
      {
        v44 = 0LL;
        v6 = *tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::ensure_data((volatile signed __int32 **)&v44);
        *((_DWORD *)v6 + 6) = 62455951;
        *((_BYTE *)v6 + 40) = 2;
        tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::open_helper((wil::details::in1diag3 *)&v44);
        v7 = tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::ensure_data((volatile signed __int32 **)&v44);
        v48 = &tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::`vftable';
        wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
          (wil::details::ThreadFailureCallbackHolder *)v49,
          (struct wil::details::IFailureCallback *)&v48,
          0LL,
          1);
        v8 = *v7;
        v50 = v8;
        if ( v8 )
        {
          _InterlockedAdd(v8 + 112, 1u);
        }
        v9 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2429LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v9);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            2435LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v10);
          v12 = tip2::details::reason_string(
                  (tip2::details *)"TypeToSearchTransitionReason::search_uncloak_failed",
                  v11);
          tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
            (__int64 *)&v44,
            3,
            (__int64)v12);
        }
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 64LL))(
                *((_QWORD *)this + 10),
                8LL);
        v15 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            2443LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v13);
          v17 = tip2::details::reason_string((tip2::details *)"TypeToSearchTransitionReason::start_hide_failed", v16);
          tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
            (__int64 *)&v44,
            4,
            (__int64)v17);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2445LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)v15);
          tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
            (__int64)&v48,
            v18);
          wil::com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>(
            (volatile signed __int32 **)&v44,
            v19);
LABEL_28:
          v47 = 0;
          StartWindowTelemetry::OnCortanaShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
            v45,
            v5);
          return v15;
        }
        if ( v44 )
        {
          p_LockCount = &v44->LockCount;
          wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)&hstringHeader, v44 + 5);
          tip2::details::shared_data<1,1,1>::complete_helper((__int64)p_LockCount);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&hstringHeader);
        }
        tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
          (__int64)&v48,
          v14);
        wil::com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>(
          (volatile signed __int32 **)&v44,
          v21);
      }
      else
      {
        v22 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2452LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v22);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
        v23 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2454LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v23);
        }
        v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 64LL))(
                *((_QWORD *)this + 10),
                8LL);
        v15 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2455LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v24);
          goto LABEL_28;
        }
      }
    }
    goto LABEL_61;
  }
LABEL_47:
  tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::watch_errors(
    (volatile signed __int32 **)this + 124,
    (__int64)v51);
  CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
    (__int64)this + 312,
    (struct wil::details::IFailureCallback *)v54);
  v35 = *v5;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 40LL))(*((_QWORD *)this + 16));
  v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 184LL))(*((_QWORD *)this + 10));
  if ( v36 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2349LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v36);
  }
  v37 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
  if ( v37 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2350LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v37);
  }
  *v5 = 5;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
  v38 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
  if ( v38 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2353LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v38);
  }
  XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
  XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct CommonStartTelemetry::LauncherInvokeActivity *)v54);
  if ( v35 != 19
    || (v53 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"StartMode=AppTransition",
          0x18u,
          0x17u),
        v39 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v53, 1),
        v40 = v39,
        v39 >= 0) )
  {
    CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v54);
    tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v51);
LABEL_61:
    v40 = 0;
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2358LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v39);
  CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v54);
  tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v51);
LABEL_62:
  v47 = 0;
  StartWindowTelemetry::OnCortanaShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v45,
    (int *)this + 16);
  return v40;
}
