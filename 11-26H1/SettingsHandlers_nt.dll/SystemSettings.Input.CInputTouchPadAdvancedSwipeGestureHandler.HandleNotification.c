/*
 * XREFs of ?HandleNotification@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSettingValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@AEAAJPEAK@Z
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::HandleNotification(
        __int64 a1,
        int a2)
{
  __int64 v2; // rbx
  SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *v3; // rcx
  int SettingValue; // eax
  int v5; // eax
  RTL_SRWLOCK *v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 - 120);
  v3 = (SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *)(a1 - 208);
  if ( a2 == *(_DWORD *)(v2 + 60) )
  {
    v9 = 0;
    SettingValue = SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::GetSettingValue(v3, &v9);
    if ( SettingValue < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        196LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)SettingValue);
    }
    v5 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           *(const unsigned __int16 **)(v2 + 32),
           v9);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        197LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v5);
    }
    v7 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v6, *(_DWORD *)(v2 + 24));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        198LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
        (const char *)(unsigned int)v7);
    }
  }
}
