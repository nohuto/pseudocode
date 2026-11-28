/*
 * XREFs of _lambda_8746bea7b5b71f74843820210f33d714_::operator() @ 0x18010C5CC
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180114674 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18011041C (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x1802711DC (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall lambda_8746bea7b5b71f74843820210f33d714_::operator()(
        SystemSettings::Personalization::ThemeHelper **a1)
{
  SystemSettings::Personalization::ThemeHelper *v1; // rdi
  int v3; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( !*((_BYTE *)*a1 + 1056) )
  {
    v7 = *((_QWORD *)v1 + 34);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
    v3 = ThemeAppModelWrapper::ValidateRegistry(
           (char *)v1 + 952,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
           &v7);
    if ( v3 < 0 )
    {
      v4 = 1888LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
    v3 = SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(*a1);
    if ( v3 < 0 )
    {
      v4 = 1889LL;
      goto LABEL_4;
    }
    *((_BYTE *)*a1 + 1056) = 1;
  }
  return 0LL;
}
