/*
 * XREFs of ?GetPublicFolderForTheme@ThemeAppModelWrapper@@CAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFolder@Storage@5@@Z @ 0x1802C1F68
 * Callers:
 *     ?GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEAPEAUIStorageFile@Storage@5@@Z @ 0x1802C24D4 (-GetThemePackFromExtension@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@W.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1802C0C58 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1802C4B98 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ThemeAppModelWrapper::GetPublicFolderForTheme(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        struct Windows::Storage::IStorageFolder **a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::Internal::StateRepository::IAppExtension *, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  int ActivationFactory; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 (__fastcall *v22)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *); // rbx
  int v23; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  int appended; // eax
  __int64 v26; // rdx
  const unsigned __int16 *v27; // rax
  HSTRING string; // [rsp+20h] [rbp-59h] BYREF
  HSTRING v30; // [rsp+28h] [rbp-51h] BYREF
  __int64 v31; // [rsp+30h] [rbp-49h] BYREF
  __int64 v32; // [rsp+38h] [rbp-41h] BYREF
  __int64 v33; // [rsp+40h] [rbp-39h] BYREF
  __int64 v34; // [rsp+48h] [rbp-31h] BYREF
  __int64 v35; // [rsp+50h] [rbp-29h] BYREF
  __int128 v36; // [rsp+58h] [rbp-21h] BYREF
  int v37; // [rsp+68h] [rbp-11h]
  _QWORD v38[3]; // [rsp+70h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v40; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a1 )
  {
    if ( !a2 )
    {
      v4 = 624LL;
      goto LABEL_3;
    }
    *a2 = 0LL;
    v35 = 0LL;
    v6 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, __int64 *))(*(_QWORD *)a1 + 136LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v7 = v6(a1, &v35);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v31 = 0LL;
      v8 = v35;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 72LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v10 = v9(v8, &v31);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v32 = 0LL;
        v11 = v31;
        v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 72LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        v13 = v12(v11, &v32);
        v5 = v13;
        if ( v13 >= 0 )
        {
          v33 = 0LL;
          v40 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Internal.StateRepository.PackageLocation",
            0x31u,
            0x30u);
          v14 = v40;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          ActivationFactory = RoGetActivationFactory(v14, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v33);
          v5 = ActivationFactory;
          if ( ActivationFactory >= 0 )
          {
            v34 = 0LL;
            v16 = v33;
            v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v33 + 96LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
            v18 = v17(v16, v32, &v34);
            v5 = v18;
            if ( v18 >= 0 )
            {
              string = 0LL;
              v19 = v34;
              v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 88LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              v21 = v20(v19, &string);
              v5 = v21;
              if ( v21 >= 0 )
              {
                v30 = 0LL;
                v22 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *, HSTRING *))(*(_QWORD *)a1 + 88LL);
                WindowsDeleteString(0LL);
                v30 = 0LL;
                v23 = v22(a1, &v30);
                v5 = v23;
                if ( v23 >= 0 )
                {
                  v36 = 0LL;
                  v37 = 0;
                  v38[1] = &v36;
                  v38[0] = &Common::StringBufferBuilder::`vftable';
                  v38[2] = &v36;
                  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v38, StringRawBuffer);
                  v5 = appended;
                  if ( appended >= 0 )
                  {
                    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v38, L"\\");
                    v5 = appended;
                    if ( appended >= 0 )
                    {
                      v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v30, 0LL);
                      appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v38, v27);
                      v5 = appended;
                      if ( appended >= 0 )
                      {
                        appended = CreateStorageItemFromPath_PartialTrustCaller(
                                     *((_QWORD *)&v36 + 1),
                                     64LL,
                                     &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
                                     a2);
                        v5 = appended;
                        if ( appended >= 0 )
                        {
                          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v36);
                          WindowsDeleteString(v30);
                          v30 = 0LL;
                          WindowsDeleteString(string);
                          string = 0LL;
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                          v5 = 0;
                          goto LABEL_36;
                        }
                        v26 = 655LL;
                      }
                      else
                      {
                        v26 = 653LL;
                      }
                    }
                    else
                    {
                      v26 = 652LL;
                    }
                  }
                  else
                  {
                    v26 = 651LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v26,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)(unsigned int)appended);
                  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v36);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x285,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)(unsigned int)v23);
                }
                WindowsDeleteString(v30);
                v30 = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x281,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)(unsigned int)v21);
              }
              WindowsDeleteString(string);
              string = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x27F,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x27D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)ActivationFactory);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x279,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x277,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    return v5;
  }
  v4 = 623LL;
LABEL_3:
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
  return v5;
}
