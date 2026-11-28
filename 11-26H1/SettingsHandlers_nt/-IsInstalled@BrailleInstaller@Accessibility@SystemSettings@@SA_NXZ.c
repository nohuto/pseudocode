/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180095170
 * Callers:
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180045100 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800951BC (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 */

char SystemSettings::Accessibility::BrailleInstaller::IsInstalled(void)
{
  char v0; // bl
  int IsInstalled; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v4, 0LL);
  if ( IsInstalled >= 0 )
    return v4;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1DF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
    (const char *)(unsigned int)IsInstalled);
  return v0;
}
