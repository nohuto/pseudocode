/*
 * XREFs of ?SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackIntensity(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        int a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  dword_1803AA5E0 = 25 * a2;
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         this,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803AA5C4);
  if ( v3 < 0 )
  {
    v4 = 496LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  if ( v3 < 0 )
  {
    v4 = 497LL;
    goto LABEL_3;
  }
  return 0LL;
}
