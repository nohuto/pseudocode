/*
 * XREFs of ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x180203B00
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180202B60 (-GetProperty@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@UEAAJPEAUH.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180203B80 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink::IsPenRightHanded(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerPenLink *this,
        bool *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+30h] [rbp+8h] BYREF
  int pvParam_4; // [rsp+34h] [rbp+Ch]

  pvParam_4 = HIDWORD(this);
  *a2 = 1;
  pvParam = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, &pvParam, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x43F,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
             v4);
  *a2 = pvParam == 1;
  try
  {
    if ( IsUiLanguageRtl() )
      *a2 = !*a2;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44B,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
                           v6);
  }
  return result;
}
