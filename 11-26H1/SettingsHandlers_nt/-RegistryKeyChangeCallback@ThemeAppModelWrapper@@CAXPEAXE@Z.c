/*
 * XREFs of ?RegistryKeyChangeCallback@ThemeAppModelWrapper@@CAXPEAXE@Z @ 0x180270540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18026CE30 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Deta_ea_18026CE30.c)
 *     ?GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z @ 0x18027244C (-GetUInt64Value@RegistryKey@Common@@QEAAJPEBGPEA_K@Z.c)
 *     _alloca_probe @ 0x1802760B0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ThemeAppModelWrapper::RegistryKeyChangeCallback(char *a1, const unsigned __int16 *a2)
{
  HKEY *v3; // r14
  PCWSTR StringRawBuffer; // r15
  int *v5; // rsi
  int v6; // ebx
  wchar_t *v7; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Reserved1; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v23; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v24; // [rsp+80h] [rbp-80h] BYREF
  int v25[2048]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+20D8h] [rbp+1FD8h]

  v22 = 0LL;
  v3 = (HKEY *)(a1 + 56);
  if ( (int)Common::RegistryKey::GetUInt64Value((Common::RegistryKey *)(a1 + 56), a2, &v22) < 0
    || v22 <= *((_QWORD *)a1 + 3) )
  {
    goto LABEL_38;
  }
  LODWORD(v19) = 0;
  memset_0(v25, 0, sizeof(v25));
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 2), 0LL);
  v21 = (const WCHAR *)L"com.microsoft.windows.deskthemepack";
  if ( (int)GetNotificationPayload(
              L"AppExtension",
              StringRawBuffer,
              L"com.microsoft.windows.deskthemepack",
              4096LL,
              v25,
              &v19) < 0 )
    goto LABEL_37;
  do
  {
    if ( !(_DWORD)v19 )
      break;
    v5 = v25;
    do
    {
      v6 = *(unsigned __int16 *)v5 - 65;
      if ( v6 > 11 )
        v6 = 11;
      v18 = (const WCHAR *)v5 + 1;
      v7 = wcschr((const wchar_t *)v5 + 1, 0x7Cu);
      if ( !v7 )
        break;
      *v7 = 0;
      v5 = (int *)(v7 + 1);
      v8 = v6 - 3;
      if ( !v8 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    (HSTRING *)&v18,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v16 = (***((__int64 (__fastcall ****)(_QWORD, __int64 *))a1 + 11))(*((_QWORD *)a1 + 11), &v17);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DF,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v16);
        }
        goto LABEL_33;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    (HSTRING *)&v18,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 24LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2E9,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v15);
        }
        goto LABEL_33;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    (HSTRING *)&v18,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v14 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 32LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2F3,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v14);
        }
        goto LABEL_33;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v17 = 0LL;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v18)[1].Reserved.Reserved1;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    (HSTRING *)&v18,
                    (HSTRING *)&Reserved1) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 8LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2FD,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v13);
        }
        goto LABEL_33;
      }
      if ( v11 == 2 )
      {
        v17 = 0LL;
        v18 = (const WCHAR *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v18)[1].Reserved.Reserved1;
        Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21)[1].Reserved.Reserved1;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<ThemeExtensionPackageEventArgs,ThemeExtensionPackageEventArgs,HSTRING__ *,HSTRING__ *>(
                    &v17,
                    (HSTRING *)&Reserved1,
                    (HSTRING *)&v18) >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)a1 + 11) + 16LL))(
                  *((_QWORD *)a1 + 11),
                  &v17);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x307,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v12);
        }
LABEL_33:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
    }
    while ( (unsigned int)(((char *)v5 - (char *)v25) >> 1) < (unsigned int)v19 );
    LODWORD(v19) = 0;
  }
  while ( (int)GetNotificationPayload(
                 L"AppExtension",
                 StringRawBuffer,
                 L"com.microsoft.windows.deskthemepack",
                 4096LL,
                 v25,
                 &v19) >= 0 );
  v3 = (HKEY *)(a1 + 56);
LABEL_37:
  *((_QWORD *)a1 + 3) = v22;
LABEL_38:
  RegNotifyChangeKeyValue(*v3, 0, 4u, *((HANDLE *)a1 + 6), 1);
}
