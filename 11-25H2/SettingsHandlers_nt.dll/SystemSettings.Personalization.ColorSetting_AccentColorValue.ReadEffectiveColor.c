/*
 * XREFs of ?ReadEffectiveColor@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJPEAUColor@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::ReadEffectiveColor(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this,
        struct Windows::UI::Color *a2)
{
  SystemSettings::Personalization::ColorSingleton *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (SystemSettings::Personalization::ColorSingleton *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    return SystemSettings::Personalization::_anonymous_namespace_::ReadCurrentEffectiveAccentColor(v2, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    345LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
