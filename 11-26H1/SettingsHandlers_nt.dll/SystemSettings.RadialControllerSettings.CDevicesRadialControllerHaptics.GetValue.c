/*
 * XREFs of ?GetValue@CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

bool __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this)
{
  char v1; // bl
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    59,
    "GetValueHaptics");
  v1 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0xACu, 4u, &pvParam, 0) )
  {
    return pvParam != 0;
  }
  return v1;
}
