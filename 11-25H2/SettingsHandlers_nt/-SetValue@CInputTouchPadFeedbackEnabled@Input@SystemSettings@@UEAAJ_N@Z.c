/*
 * XREFs of ?SetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x18021B810
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x18021B018 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1802205F8 (-SetTouchPadFeedbackEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadFeedbackEnabled *this,
        bool a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackEnabled(this, a2);
  v6 = 3;
  v3 = v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v4, &v6);
  return v3;
}
