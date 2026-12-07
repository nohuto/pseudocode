/*
 * XREFs of ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 *     ?OnHotkeyInvoke@XamlLauncher@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?OnStartButtonPressed@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012860@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DidHolographicHandleHotKey@XamlLauncher@@AEAA_NXZ
 *     ?DismissPopupMenus@ForegroundHelpers@@YA_NXZ
 *     ?IsForegroundOnLockZBand@ImmersiveMonitorHelper@@QEBA_NXZ
 *     ?IsStartMenuSuppressedByShellConfigRegistry@@YA_NXZ
 *     ?LauncherOpened@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z
 *     ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowAttemptSkippedDueToOpenContextMenu@StartWindowTelemetry@@SAXXZ
 *     ?StartActivity@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?StartInvokeSkipped_ForegroundOnLockZBand@StartWindowTelemetry@@SAXXZ
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlLauncher::ShowStartView(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v7; // rcx
  ImmersiveMonitorHelper *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HRESULT v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  int v14; // edi
  char v15; // al
  char v16; // cl
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // ebx
  void *v21; // [rsp+20h] [rbp-E0h] BYREF
  void **v22; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v23[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v24; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v25[48]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( !*(_QWORD *)(a1 + 352) )
  {
    return 2147943568LL;
  }
  if ( (a3 & 8) == 0 )
  {
    if ( !ForegroundHelpers::DismissPopupMenus((ForegroundHelpers *)a1) && (a3 & 4) == 0 )
    {
      StartWindowTelemetry::ShowAttemptSkippedDueToOpenContextMenu(v7);
      return 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 56LL))(*(_QWORD *)(a1 + 160));
    if ( ImmersiveMonitorHelper::IsForegroundOnLockZBand(v8) )
    {
      StartWindowTelemetry::StartInvokeSkipped_ForegroundOnLockZBand(v9);
      return 0LL;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012860>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61012860>::GetImpl'::`2'::impl)
    && (unsigned int)IsGamingFullScreenExperienceActive(v10) )
  {
    v21 = 0LL;
    v11 = XamlLauncher::QueryService(
            (XamlLauncher *)(a1 + 24),
            (const struct _GUID *)&SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            &v21);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, 0LL, 0LL);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
        goto LABEL_16;
      }
      v13 = 373LL;
    }
    else
    {
      v13 = 371LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v11);
LABEL_16:
    if ( v21 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return 0LL;
  }
  if ( IsStartMenuSuppressedByShellConfigRegistry() )
  {
    v14 = 25;
LABEL_21:
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v22);
    v22 = &CommonStartTelemetry::LauncherInvokeActivity::`vftable';
    CommonStartTelemetry::LauncherInvokeActivity::StartActivity((CommonStartTelemetry::LauncherInvokeActivity *)&v22);
    CommonStartTelemetry::LauncherInvokeActivity::LauncherOpened((__int64)&v22, a2, a3, v14);
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v22,
      0);
    v22 = &CommonStartTelemetry::LauncherInvokeActivity::`vftable';
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v22);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
    wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
    wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    return 0LL;
  }
  v15 = *(_BYTE *)(a1 + 328);
  if ( !v15 && !*(_BYTE *)(a1 + 330) && !*(_BYTE *)(a1 + 331) )
  {
    v16 = 0;
LABEL_27:
    v14 = 0;
    goto LABEL_28;
  }
  v16 = 1;
  if ( v15 )
  {
    v14 = 3;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a1 + 330) )
  {
    v14 = 21;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 331) )
    {
      goto LABEL_27;
    }
    v14 = 24;
  }
LABEL_28:
  if ( v16 == 1 )
  {
    goto LABEL_21;
  }
  if ( a2 == 1 )
  {
    if ( XamlLauncher::DidHolographicHandleHotKey((XamlLauncher *)(a1 - 24)) )
    {
      return 0LL;
    }
  }
  else if ( a2 == 11 || a2 == 16 )
  {
    goto LABEL_42;
  }
  v17 = ImmersiveMonitorHelper::AdjustMonitorConnectedIfNeeded(*(ImmersiveMonitorHelper **)(a1 + 176));
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      395LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v17);
    return v18;
  }
LABEL_42:
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 352) + 56LL))(
          *(_QWORD *)(a1 + 352),
          a2,
          a3);
  v20 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    397LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
