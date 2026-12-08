/*
 * XREFs of ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callees:
 *     ??$HideStartAndCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??4LauncherInvokeActivity@CommonStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
int __fastcall XamlLauncherState::HideStartAndCortana(__int64 a1, unsigned int a2)
{
  int v4; // edx
  int *v5; // r14
  struct wil::details::IFailureCallback *v6; // rax
  char IsEnabled; // al
  volatile signed __int32 **v8; // rcx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rdx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rcx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  volatile signed __int32 *v19; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v20[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h]
  char v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v25[42]; // [rsp+1A0h] [rbp+A0h] BYREF

  *(_DWORD *)(a1 + 280) = a2;
  v4 = *(_DWORD *)(a1 + 40);
  v5 = (int *)(a1 - 24);
  v20[0] = v4;
  v20[1] = HIDWORD(v23);
  v21 = a1 - 24;
  v22 = 1;
  if ( v4 <= 11 )
  {
    if ( v4 > 5 )
    {
      goto LABEL_12;
    }
    if ( v4 != 5 )
    {
      if ( v4 == 3 )
      {
        goto LABEL_5;
      }
LABEL_12:
      *(_BYTE *)(a1 + 1060) = a2 == 7;
      if ( a2 == 7 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
        v10 = 7LL;
      }
      else
      {
        if ( a2 != 6 || !XamlLauncherState::IsFindInStartVisible((XamlLauncherState *)a1) )
        {
          goto LABEL_40;
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
        v10 = 6LL;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), v10);
      *(_DWORD *)(a1 + 40) = 0;
      goto LABEL_40;
    }
    goto LABEL_25;
  }
  if ( v4 <= 17 )
  {
    if ( v4 == 17 )
    {
      goto LABEL_12;
    }
    v11 = v4 - 12;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 2 )
          {
            goto LABEL_12;
          }
          *(_DWORD *)(a1 + 40) = 17;
          v14 = *(_QWORD *)(a1 + 56);
LABEL_26:
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL))(v14, a2);
          goto LABEL_40;
        }
      }
    }
LABEL_25:
    *(_DWORD *)(a1 + 40) = 9;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    v14 = *(_QWORD *)(a1 + 56);
    goto LABEL_26;
  }
  v15 = v4 - 18;
  if ( !v15 )
  {
    goto LABEL_12;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_12;
  }
  v17 = v16 - 1;
  if ( v17 )
  {
    if ( v17 != 2 )
    {
      goto LABEL_12;
    }
    goto LABEL_25;
  }
LABEL_5:
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v24);
  v24[0] = (volatile signed __int32 *)&CommonStartTelemetry::LauncherInvokeActivity::`vftable';
  if ( **(_DWORD **)(a1 + 560) == 1 && a2 == 7 )
  {
    v6 = CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
           a1 + 288,
           (struct wil::details::IFailureCallback *)v25);
    CommonStartTelemetry::LauncherInvokeActivity::operator=((__int64)v24, (__int64)v6);
    CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v25);
    CommonStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((CommonStartTelemetry::LauncherInvokeActivity *)v24);
  }
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 968))
    && a2 == 7 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::GetImpl'::`2'::impl);
    v8 = (volatile signed __int32 **)(a1 + 968);
    if ( IsEnabled )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
        v8,
        (__int64 *)&v19);
      v9 = v19;
      *((_BYTE *)v19 + 274) = 1;
      *((_QWORD *)v9 + 35) = (*std::chrono::steady_clock::now(&v23) - *(_QWORD *)(a1 + 960)) / 1000000;
      *((_QWORD *)v9 + 36) = GetForegroundWindow();
    }
    else
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                    v8,
                    (__int64 *)&v19)
               + 274) = 1;
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v19);
  }
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 976))
    && a2 == 7 )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                  (volatile signed __int32 **)(a1 + 976),
                  &v19)
    + 290) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v19);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 976));
  }
  *(_DWORD *)(a1 + 40) = 0;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), a2);
  if ( *v24[34] == 1 && a2 == 7 )
  {
    XamlLauncherState::CompleteStartShowTelemetry(
      (XamlLauncherState *)v5,
      0,
      (struct CommonStartTelemetry::LauncherInvokeActivity *)v24);
  }
  CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v24);
LABEL_40:
  v22 = 0;
  return StartWindowTelemetry::HideStartAndCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
           v20,
           v5 + 16);
}
