/*
 * XREFs of ?SetValue@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?SetHapticSignalsEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadHapticSignalsEnabled *this)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Input::CInputTouchPadSingleton::SetHapticSignalsEnabled(this);
  v3 = 4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v1, &v3);
  return 0LL;
}
