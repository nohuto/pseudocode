/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18026F630
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x1801123D0 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180112F00 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x180115D50 (CallInstallNewAppxThemes.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18026D654 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x1802703D0 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x1802724F4 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180272584 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180272A00 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180272E70 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180273124 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  __int64 v4; // rbx
  HRESULT ActivationFactory; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  __int64 v8; // rdx
  int CurrentUserSid; // eax
  void *v10; // rbx
  int v11; // eax
  const struct Common::StateSeparationRedirectionMapping *v12; // rcx
  HRESULT v13; // edi
  int PersistedRegKeyPath; // eax
  HSTRING v15; // rdi
  int appended; // r14d
  __int64 v17; // rdx
  int v18; // eax
  HSTRING Reserved1; // [rsp+28h] [rbp-59h] BYREF
  void *Block; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v22[3]; // [rsp+38h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-31h] BYREF
  __int64 v24; // [rsp+58h] [rbp-29h]
  __int64 v25; // [rsp+60h] [rbp-21h]
  HSTRING v26; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+88h] [rbp+7h]
  GUID pguid; // [rsp+90h] [rbp+Fh] BYREF
  HSTRING_HEADER v30; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.AppExtension",
    0x2Eu,
    0x2Du);
  v4 = v28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_21374459_f51f_462a_a7c1_53b8c35dd20b, this);
  if ( ActivationFactory >= 0 )
  {
    pguid = 0LL;
    ActivationFactory = CoCreateGuid(&pguid);
    if ( ActivationFactory < 0 )
    {
      v6 = 89LL;
      goto LABEL_3;
    }
    lpsz = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v24 = -1LL;
    v25 = -1LL;
    v7 = StringFromCLSID(&pguid, &lpsz);
    ActivationFactory = v7;
    if ( v7 >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&hstringHeader, lpsz);
      Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
      v7 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 2, &Reserved1);
      ActivationFactory = v7;
      if ( v7 >= 0 )
      {
        Block = 0LL;
        CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Block);
        ActivationFactory = CurrentUserSid;
        if ( CurrentUserSid < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x60,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)CurrentUserSid);
          operator delete(Block);
          goto LABEL_45;
        }
        memset(&hstringHeader, 0, 20);
        v10 = Block;
        v11 = Common::SidHelper::ConvertSidToString(Block, (struct Common::StringBuffer *)&hstringHeader);
        v13 = v11;
        if ( v11 >= 0 )
        {
          Reserved1 = 0LL;
          PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v12, (unsigned __int16 **)&Reserved1);
          v13 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
          {
            v22[1] = (char *)this + 64;
            v22[0] = &Common::StringBufferBuilder::`vftable';
            v22[2] = (char *)this + 64;
            v15 = Reserved1;
            appended = Common::StringBuilder::AppendString(
                         (Common::StringBuilder *)v22,
                         (const unsigned __int16 *)Reserved1);
            if ( appended >= 0 )
            {
              appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v22, L"\\");
              if ( appended >= 0 )
              {
                appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v22, L"AppExtension");
                if ( appended >= 0 )
                {
                  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v22, L"\\");
                  if ( appended >= 0 )
                  {
                    appended = Common::StringBuilder::AppendString(
                                 (Common::StringBuilder *)v22,
                                 L"com.microsoft.windows.deskthemepack");
                    if ( appended >= 0 )
                    {
                      appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v22, L"\\");
                      if ( appended >= 0 )
                      {
                        appended = Common::StringBuilder::AppendString(
                                     (Common::StringBuilder *)v22,
                                     *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                        if ( appended >= 0 )
                        {
                          appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v22, L"\\");
                          if ( appended >= 0 )
                          {
                            appended = Common::StringBuilder::AppendString(
                                         (Common::StringBuilder *)v22,
                                         (const unsigned __int16 *)lpsz);
                            if ( appended >= 0 )
                            {
                              appended = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
                              if ( appended >= 0 )
                              {
                                v26 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                 &v30,
                                                 (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)[1].Reserved.Reserved1;
                                appended = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v26);
                                if ( appended >= 0 )
                                {
                                  if ( a2 )
                                  {
                                    v18 = ThemeAppModelWrapper::RegisterForNotifications(this);
                                    if ( v18 < 0 )
                                      wil::details::in1diag3::_Log_Hr(
                                        retaddr,
                                        (void *)0x7C,
                                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themea"
                                                 "ppx\\lib\\themeappmodelwrapper.cpp",
                                        (const char *)(unsigned int)v18);
                                  }
                                  operator delete(v15);
                                  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
                                  operator delete(v10);
                                  ActivationFactory = 0;
                                  goto LABEL_45;
                                }
                                v17 = 119LL;
                              }
                              else
                              {
                                v17 = 116LL;
                              }
                            }
                            else
                            {
                              v17 = 113LL;
                            }
                          }
                          else
                          {
                            v17 = 112LL;
                          }
                        }
                        else
                        {
                          v17 = 111LL;
                        }
                      }
                      else
                      {
                        v17 = 110LL;
                      }
                    }
                    else
                    {
                      v17 = 109LL;
                    }
                  }
                  else
                  {
                    v17 = 108LL;
                  }
                }
                else
                {
                  v17 = 107LL;
                }
              }
              else
              {
                v17 = 106LL;
              }
            }
            else
            {
              v17 = 105LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v17,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)(unsigned int)appended);
            operator delete(v15);
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
            operator delete(v10);
            ActivationFactory = appended;
LABEL_45:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
            return (unsigned int)ActivationFactory;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x66,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)PersistedRegKeyPath);
          operator delete(Reserved1);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x62,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v11);
        }
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&hstringHeader);
        operator delete(v10);
        ActivationFactory = v13;
        goto LABEL_45;
      }
      v8 = 92LL;
    }
    else
    {
      v8 = 91LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_45;
  }
  v6 = 85LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return (unsigned int)ActivationFactory;
}
