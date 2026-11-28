/*
 * XREFs of _lambda_d13729a35294504d332b5ac76e2ee8a2_::operator() @ 0x180167FCC
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180032310 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18003D5F4 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016A228 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_d13729a35294504d332b5ac76e2ee8a2_::operator()(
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
           (const unsigned __int16 *)v1 + 476,
           (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
           &v7);
    if ( v3 < 0 )
    {
      v4 = 1898LL;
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
      v4 = 1899LL;
      goto LABEL_4;
    }
    *((_BYTE *)*a1 + 1056) = 1;
  }
  return 0LL;
}
