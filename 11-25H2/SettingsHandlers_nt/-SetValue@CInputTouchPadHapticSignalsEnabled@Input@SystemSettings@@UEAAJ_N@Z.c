/*
 * XREFs of ?SetValue@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x18021B940
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x18021B018 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?SetHapticSignalsEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x180220514 (-SetHapticSignalsEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadHapticSignalsEnabled *this,
        bool a2)
{
  __int64 v2; // rcx
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Input::CInputTouchPadSingleton::SetHapticSignalsEnabled(this, a2);
  v4 = 4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v2, &v4);
  return 0LL;
}
