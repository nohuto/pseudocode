/*
 * XREFs of ?SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1802205F8
 * Callers:
 *     ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18021A010 (-GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x18021B810 (-SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x18021B018 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18022023C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802207A8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  dword_1804207F4 = dword_1804207F4 & 0xFFFFFFFD | (2 * a2);
  v3 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
         (SystemSettings::Input::CInputTouchPadSingleton *)(unsigned int)dword_1804207F4,
         (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1804207E4);
  if ( v3 < 0 )
  {
    v4 = 446LL;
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
    v4 = 447LL;
    goto LABEL_3;
  }
  v8 = 3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v6, &v8);
  return 0LL;
}
