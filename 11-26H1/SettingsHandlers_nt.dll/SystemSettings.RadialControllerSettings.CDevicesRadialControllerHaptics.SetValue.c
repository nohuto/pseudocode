/*
 * XREFs of ?SetValue@CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::SetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    73,
    "SetValueHaptics");
  pvParam = v2;
  if ( SystemParametersInfoW(0xADu, 4u, &pvParam, 1u) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x52,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
             v3);
  }
}
