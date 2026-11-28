/*
 * XREFs of ?get_IsApplicable@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018BFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801FBC8C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        unsigned __int8 *a2)
{
  int IsEnabled; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, a2);
  v3 = IsEnabled;
  if ( IsEnabled >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x257,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)IsEnabled);
  return v3;
}
