/*
 * XREFs of ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVThemeExtensionPackageEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18026CD28
 * Callers:
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18026CE30 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_18026CE30.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??0ThemeExtensionPackageEventArgs@@QEAA@XZ @ 0x18026D474 (--0ThemeExtensionPackageEventArgs@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
        HSTRING **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  void *v6; // rax
  unsigned int v7; // ebx
  HSTRING *v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  HSTRING v16; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v17; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING *v19; // [rsp+50h] [rbp+8h] BYREF
  void *v20; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    goto LABEL_11;
  }
  v8 = (HSTRING *)ThemeExtensionPackageEventArgs::ThemeExtensionPackageEventArgs((ThemeExtensionPackageEventArgs *)v6);
  v19 = v8;
  v20 = 0LL;
  v17 = *a3;
  v16 = *a2;
  v9 = Microsoft::WRL::Wrappers::HString::Set(v8 + 8, &v16);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = 12LL;
    v11 = (unsigned int)v9;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeextensionpackageeventargs.cpp",
      (const char *)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    goto LABEL_11;
  }
  v12 = Microsoft::WRL::Wrappers::HString::Set(v8 + 9, &v17);
  v7 = v12;
  v11 = (unsigned int)v12;
  if ( v12 < 0 )
  {
    v10 = 13LL;
    goto LABEL_7;
  }
  if ( v8 )
    (*((void (__fastcall **)(HSTRING *, __int64, __int64, _QWORD))*v8 + 1))(v8, v13, v14, (unsigned int)v12);
  *a1 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v7 = 0;
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v20);
  return v7;
}
