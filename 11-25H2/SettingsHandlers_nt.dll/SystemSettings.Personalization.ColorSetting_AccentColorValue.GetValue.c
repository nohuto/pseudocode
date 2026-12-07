/*
 * XREFs of ?GetValue@ColorSetting_AccentColorValue@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::GetValue(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this,
        struct IInspectable **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      372LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)0x80070032LL);
    return 2147942450LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      351LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
