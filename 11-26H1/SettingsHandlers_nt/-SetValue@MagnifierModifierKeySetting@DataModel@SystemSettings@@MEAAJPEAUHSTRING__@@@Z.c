/*
 * XREFs of ?SetValue@MagnifierModifierKeySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007EB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MagnifierModifierKey@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z @ 0x180075CC4 (--$MagnifierModifierKey@AEAPEBG@AccessibilitySettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180093900 (-SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierModifierKeySetting::SetValue(
        SystemSettings::DataModel::MagnifierModifierKeySetting *this,
        HSTRING a2)
{
  int v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 length; // [rsp+40h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v3 = SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(this, a2);
  try
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2598LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v3,
        v6);
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
    AccessibilitySettingsTelemetry::MagnifierModifierKey<unsigned short const * &>(&StringRawBuffer);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA2E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                           v4);
  }
  return result;
}
