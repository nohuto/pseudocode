/*
 * XREFs of ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1802129B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z @ 0x180212664 (-GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802201C0 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::HandleNotification(
        __int64 a1,
        int a2)
{
  __int64 v2; // rbx
  int SettingValue; // eax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 - 120);
  if ( a2 == *(_DWORD *)(v2 + 60) )
  {
    v8 = 0;
    SettingValue = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(
                     (SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *)(a1 - 208),
                     &v8);
    if ( SettingValue < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        196LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)SettingValue);
    v4 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           *(const WCHAR **)(v2 + 32),
           v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        197LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v4);
    v6 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v5, *(unsigned int *)(v2 + 24));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        198LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v6);
  }
}
