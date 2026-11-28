/*
 * XREFs of ?get_IsApplicable@ColorSetting_AccentColorValue@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018BF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorValue::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_AccentColorValue *this,
        unsigned __int8 *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
