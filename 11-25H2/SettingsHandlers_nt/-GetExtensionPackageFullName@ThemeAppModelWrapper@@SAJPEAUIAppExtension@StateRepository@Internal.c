/*
 * XREFs of ?GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1802C1E0C
 * Callers:
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x1802C3D08 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ThemeAppModelWrapper::GetExtensionPackageFullName(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        HSTRING *a2)
{
  __int64 (__fastcall *v4)(struct Windows::Internal::StateRepository::IAppExtension *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v16; // [rsp+40h] [rbp+20h] BYREF
  __int64 v17; // [rsp+50h] [rbp+30h] BYREF
  __int64 v18; // [rsp+58h] [rbp+38h] BYREF

  v18 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, __int64 *))(*(_QWORD *)a1 + 136LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = v4(a1, &v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    v7 = v18;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v9 = v8(v7, &v16);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v17 = 0LL;
      v10 = v16;
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v12 = v11(v10, &v17);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 112LL))(v17, a2);
        v6 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          v6 = 0;
          goto LABEL_12;
        }
        v13 = 355LL;
      }
      else
      {
        v13 = 353LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v6;
}
