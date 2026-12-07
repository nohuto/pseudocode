/*
 * XREFs of _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1_::_1_::catch$144
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57804088@@@details@wil@@QEAA_NXZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync__ResumeCoro_1_::_1_::catch_144(
        __int64 a1,
        __int64 a2)
{
  char IsEnabled; // al
  __int64 v4; // rbx
  char v5; // al
  wil::ActivityThreadWatcher *v6; // rax
  const char *v7; // r9

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_57804088>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57804088>::GetImpl'::`2'::impl);
  v4 = *(_QWORD *)(a2 + 80);
  if ( IsEnabled )
  {
    v5 = *(_BYTE *)(v4 + 112);
    *(_BYTE *)(a2 + 320) = v5;
    if ( !v5 )
    {
      *(_QWORD *)(v4 + 1632) = v4 + 17;
      v6 = wil::ActivityBase<GamingPostureCoreTelemetryProvider,1,140737488355328,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
             (struct wil::details::IFailureCallback *)(v4 + 1681),
             (wil::ActivityThreadWatcher *)(v4 + 832));
      std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        (wil::ActivityThreadWatcher *)(v4 + 32),
        (__int64)v6);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(v4 + 832));
    }
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::operator->(
                (volatile signed __int32 **)(v4 + 208),
                (volatile signed __int32 **)(v4 + 912))
  + 282) = 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::~test_data_control<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>((volatile signed __int32 **)(v4 + 912));
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 616),
    (void *)0x225,
    (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
    v7);
  return 0LL;
}
