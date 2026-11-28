/*
 * XREFs of ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18026E278
 * Callers:
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18011041C (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180112F00 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x180115D50 (CallInstallNewAppxThemes.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x1802711DC (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ThemeAppModelWrapper::FindAllThemes(__int64 *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, PVOID, _QWORD *); // rbx
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER v9; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 300LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !*a1 )
  {
    v3 = -2147467261;
    v4 = 301LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  v6 = *a1;
  v7 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD *))(*(_QWORD *)*a1 + 128LL);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v9,
         (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId);
  v3 = v7(v6, v8[1].Reserved.Reserved1, a2);
  if ( v3 < 0 )
  {
    v4 = 303LL;
    goto LABEL_3;
  }
  return 0LL;
}
