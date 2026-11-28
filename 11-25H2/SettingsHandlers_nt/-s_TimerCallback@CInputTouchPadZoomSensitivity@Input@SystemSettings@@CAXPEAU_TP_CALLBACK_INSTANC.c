/*
 * XREFs of ?s_TimerCallback@CInputTouchPadZoomSensitivity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021D840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x18021B018 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021CDA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadGestureSensitivity@@@deta.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18022023C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802207A8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  int v3; // ebx
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  int v5; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v11; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = 10 * a2[62];
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadGestureSensitivity>::GetImpl'::`2'::impl);
    dword_18042081C = v3;
    v5 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
           v4,
           (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1804207E4);
    v7 = v5;
    if ( v5 >= 0 )
    {
      v5 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v6);
      v7 = v5;
      if ( v5 >= 0 )
      {
LABEL_7:
        v11 = 28;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v9, &v11);
        return;
      }
      v8 = 377LL;
    }
    else
    {
      v8 = 376LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1618LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)v7);
    goto LABEL_7;
  }
}
