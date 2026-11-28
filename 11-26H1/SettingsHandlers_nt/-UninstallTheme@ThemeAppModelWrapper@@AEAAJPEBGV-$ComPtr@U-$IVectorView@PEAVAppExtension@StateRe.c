/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x180270E90
 * Callers:
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x1802710B0 (-UninstallTheme@ThemeAppModelWrapper@@QEAAJV-$ComPtr@UITheme@@@WRL@Microsoft@@V-$ComPtr@U-$IVect.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x1802711DC (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18026DB88 (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18026EA64 (-GetExtensionPackageFullName@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal.c)
 *     ?RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z @ 0x180270AE0 (-RequestRemovePackage@ThemeAppModelWrapper@@AEAAJPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(HSTRING a1, const WCHAR *a2, __int64 *a3, __int64 a4)
{
  int v6; // eax
  ThemeAppModelWrapper *v7; // rcx
  unsigned int v8; // ebx
  unsigned int i; // edi
  int v10; // eax
  __int64 (__fastcall *v11)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int ExtensionPackageFullName; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v19; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v21; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v22; // [rsp+80h] [rbp+40h]
  unsigned int v23; // [rsp+88h] [rbp+48h] BYREF
  int v24; // [rsp+8Ch] [rbp+4Ch]

  v24 = HIDWORD(a4);
  v22 = a3;
  v21 = a1;
  v23 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)*a3 + 56LL))(*a3, &v23);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v21 = 0LL;
    for ( i = 0; ; ++i )
    {
      if ( i >= v23 )
        goto LABEL_14;
      v19 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)*a3 + 48LL))(
              *a3,
              i,
              &v19);
      v8 = v10;
      if ( v10 < 0 )
      {
        v16 = 328LL;
        goto LABEL_18;
      }
      string = 0LL;
      v11 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)v19 + 104LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      ExtensionPackageFullName = v11(v19, &string);
      v8 = ExtensionPackageFullName;
      if ( ExtensionPackageFullName < 0 )
      {
        v14 = 330LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)ExtensionPackageFullName);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_12;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 0) == 2 )
        break;
      WindowsDeleteString(string);
      string = 0LL;
    }
    WindowsDeleteString(v21);
    v21 = 0LL;
    ExtensionPackageFullName = ThemeAppModelWrapper::GetExtensionPackageFullName(v19, &v21);
    v8 = ExtensionPackageFullName;
    if ( ExtensionPackageFullName < 0 )
    {
      v14 = 333LL;
      goto LABEL_11;
    }
    WindowsDeleteString(string);
LABEL_14:
    v10 = ThemeAppModelWrapper::RequestRemovePackage(v7, v21);
    v8 = v10;
    if ( v10 < 0 )
    {
      v16 = 338LL;
      goto LABEL_18;
    }
    v10 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(a2, v15);
    v8 = v10;
    if ( v10 < 0 )
    {
      v16 = 339LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v10);
LABEL_12:
      WindowsDeleteString(v21);
      goto LABEL_22;
    }
    WindowsDeleteString(v21);
    v8 = 0;
LABEL_22:
    v21 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v8;
}
