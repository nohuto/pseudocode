/*
 * XREFs of ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016A228
 * Callers:
 *     _lambda_d13729a35294504d332b5ac76e2ee8a2_::operator() @ 0x180167FCC (_lambda_d13729a35294504d332b5ac76e2ee8a2_--operator().c)
 *     ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18016BB50 (-OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VThemeExt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ??1?$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U?$default_delete@UInstallNewThemesData@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180167DA4 (--1-$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U-$default_delete@UInstall.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802C181C (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int InitResultWait; // ebx
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h] BYREF

  InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this);
  if ( InitResultWait < 0 )
  {
    v3 = 1712LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)InitResultWait);
    return (unsigned int)InitResultWait;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 131);
  InitResultWait = ThemeAppModelWrapper::FindAllThemes((char *)this + 952, (char *)this + 1048);
  if ( InitResultWait < 0 )
  {
    v3 = 1713LL;
    goto LABEL_3;
  }
  v4 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v6 = *((_QWORD *)this + 34);
    v11 = v4;
    if ( *v4 != v6 )
    {
      v10 = v6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v10 = *v5;
      *v5 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    v5[1] = *((_QWORD *)this + 36);
    if ( SHCreateThread(SystemSettings::Personalization::STAThreadProc, v5, 0x4000u, 0LL) )
    {
      v11 = 0LL;
      InitResultWait = 0;
    }
    else
    {
      InitResultWait = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0x6B8,
                         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                         v7);
    }
  }
  else
  {
    v11 = 0LL;
    InitResultWait = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)0x8007000ELL);
  }
  std::unique_ptr<SystemSettings::Personalization::InstallNewThemesData>::~unique_ptr<SystemSettings::Personalization::InstallNewThemesData>(&v11);
  return (unsigned int)InitResultWait;
}
