/*
 * XREFs of ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18026FAA4
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180112F00 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x180115D50 (CallInstallNewAppxThemes.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180068874 (--$As@UIStorageItem@Storage@Windows@@@-$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x180075ACC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18010AF04 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18026D008 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foun.c)
 *     ?CleanupStorageItem@@YAJAEBV?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18026DF34 (-CleanupStorageItem@@YAJAEBV-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Z.c)
 *     ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18026E008 (-CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV-$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExte.c)
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x18026F140 (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ThemeAppModelWrapper::InstallThemePackFromExtension(
        __int64 *a1,
        struct Windows::Internal::StateRepository::IAppExtension *a2)
{
  int v4; // ebx
  int ThemePackFromExtension; // eax
  __int64 v6; // rbx
  int ActivationFactory; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v15; // edx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  int v20; // eax
  struct Windows::Storage::IStorageFile *v21; // rbx
  __int64 (__fastcall *v22)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *); // rdi
  int v23; // eax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, HSTRING *); // rdi
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 *); // rbx
  PCWSTR StringRawBuffer; // rax
  int v32; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  int ThemeAppxMapping; // eax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Storage::IStorageFile *v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v43; // [rsp+70h] [rbp-90h] BYREF
  int v44[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48[2]; // [rsp+98h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-40h]
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v48[1] = (__int64)a1;
  if ( a2 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    ThemePackFromExtension = ThemeAppModelWrapper::GetThemePackFromExtension(a2, &v38);
    v4 = ThemePackFromExtension;
    if ( ThemePackFromExtension < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ThemePackFromExtension);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      goto LABEL_45;
    }
    v39 = 0LL;
    if ( !GetTempPath2W(0x104u, Buffer) )
    {
      v4 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)0x8000FFFFLL);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      goto LABEL_44;
    }
    v40 = 0LL;
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.StorageFolder",
      0x1Eu,
      0x1Du);
    v6 = v50;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
    ActivationFactory = RoGetActivationFactory(v6, &GUID_08f327ff_85d5_48b9_aee9_28511e339f9f, &v40);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      goto LABEL_43;
    }
    v41 = 0LL;
    v8 = v40;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v40 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
    v11 = v9(v8, v10[1].Reserved.Reserved1, &v41);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v14 = v41;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
             v14,
             v15,
             v16);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v14)[8])(
               v14,
               &v39);
        if ( v4 >= 0 )
        {
          v42 = 0LL;
          v17 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v38,
                  &v42);
          v4 = v17;
          if ( v17 >= 0 )
          {
            string = 0LL;
            v18 = v42;
            v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 88LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v20 = v19(v18, &string);
            v4 = v20;
            if ( v20 >= 0 )
            {
              *(_QWORD *)v44 = 0LL;
              v21 = v38;
              v22 = *(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, __int64, HSTRING, __int64, int *))(*(_QWORD *)v38 + 96LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v44);
              v23 = v22(v21, v39, string, 1LL, v44);
              v4 = v23;
              if ( v23 >= 0 )
              {
                v45 = 0LL;
                v24 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v44;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
                       v24,
                       8u,
                       v25);
                if ( v4 < 0
                  || (v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*v24)[8])(
                             v24,
                             &v45),
                      v4 < 0) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x1BE,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)(unsigned int)v4);
                }
                else
                {
                  v46 = 0LL;
                  v26 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(
                          &v45,
                          &v46);
                  v4 = v26;
                  if ( v26 >= 0 )
                  {
                    v43 = 0LL;
                    v27 = v46;
                    v28 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v46 + 96LL);
                    WindowsDeleteString(0LL);
                    v43 = 0LL;
                    v4 = v28(v27, &v43);
                    v47 = 0LL;
                    if ( v4 >= 0 )
                    {
                      v29 = *a1;
                      v30 = *(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR, _QWORD, int, _QWORD, __int64 *))(*(_QWORD *)*a1 + 136LL);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                      StringRawBuffer = WindowsGetStringRawBuffer(v43, 0LL);
                      v4 = v30(v29, 0LL, StringRawBuffer, 0LL, 4, 0LL, &v47);
                    }
                    v32 = CleanupStorageItem(&v46);
                    if ( v32 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x1D0,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)(unsigned int)v32);
                    if ( v4 >= 0 )
                    {
                      v48[0] = v47;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v48);
                      ThemeAppxMapping = ThemeAppModelWrapper::CreateThemeAppxMapping(v48, (__int64)a2);
                      v4 = ThemeAppxMapping;
                      if ( ThemeAppxMapping >= 0 )
                      {
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                        WindowsDeleteString(v43);
                        v43 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v44);
                        WindowsDeleteString(string);
                        string = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
                        v4 = 0;
                        goto LABEL_45;
                      }
                      v33 = (unsigned int)ThemeAppxMapping;
                      v34 = 470LL;
                    }
                    else
                    {
                      v33 = (unsigned int)v4;
                      v34 = 467LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v34,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)v33);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
                    WindowsDeleteString(v43);
                    v43 = 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1C3,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)(unsigned int)v26);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1BC,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)(unsigned int)v23);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v44);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1B7,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)v20);
            }
            WindowsDeleteString(string);
            string = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B4,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
          goto LABEL_41;
        }
      }
      v12 = (unsigned int)v4;
      v13 = 432LL;
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 430LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)v12);
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    goto LABEL_42;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return (unsigned int)v4;
}
