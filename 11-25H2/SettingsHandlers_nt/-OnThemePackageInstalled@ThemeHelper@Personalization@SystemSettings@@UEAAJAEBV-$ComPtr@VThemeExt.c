/*
 * XREFs of ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18016BB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016A228 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageInstalled(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_BYTE *)(a1 + 605) = 0;
  v1 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes((SystemSettings::Personalization::ThemeHelper *)(a1 - 232));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6C4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
