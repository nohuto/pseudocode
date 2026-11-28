/*
 * XREFs of ?SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x180220678
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021D420 (-s_TimerCallback@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANC.c)
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021D480 (-s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18022023C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802207A8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackIntensity(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        int a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  dword_180420800 = 25 * a2;
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         this,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1804207E4);
  if ( v3 < 0 )
  {
    v4 = 477LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  if ( v3 < 0 )
  {
    v4 = 478LL;
    goto LABEL_3;
  }
  return 0LL;
}
