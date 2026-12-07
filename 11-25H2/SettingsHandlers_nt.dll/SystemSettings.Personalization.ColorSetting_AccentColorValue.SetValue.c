/*
 * XREFs of ?SetValue@ColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::SetValue(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    340LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)0x800710DDLL);
  return 2147946717LL;
}
