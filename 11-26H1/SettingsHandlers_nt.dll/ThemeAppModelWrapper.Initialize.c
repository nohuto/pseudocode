/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z
 *     CallInstallNewAppxThemes
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1StringBuffer@Common@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  __int64 v4; // rbx
  int ActivationFactory; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  __int64 v8; // rdx
  int CurrentUserSid; // eax
  void *v10; // rbx
  int v11; // eax
  _RTL_SRWLOCK *v12; // rcx
  int v13; // edi
  int PersistedRegKeyPath; // eax
  HSTRING v15; // rdi
  int appended; // r14d
  __int64 v17; // rdx
  HKEY v18; // rdx
  int v19; // eax
  HSTRING Reserved1; // [rsp+28h] [rbp-59h] BYREF
  void *Block; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp-49h] BYREF
  LPOLESTR lpsz; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h]
  __int64 v26; // [rsp+60h] [rbp-21h]
  HSTRING v27; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+88h] [rbp+7h]
  GUID pguid; // [rsp+90h] [rbp+Fh] BYREF
  HSTRING_HEADER v31; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.AppExtension",
    0x2Eu,
    0x2Du);
  v4 = v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  ActivationFactory = RoGetActivationFactory(v4, (__int64)&GUID_21374459_f51f_462a_a7c1_53b8c35dd20b, (__int64)this);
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
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v25 = -1LL;
    v26 = -1LL;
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
            96LL,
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
            v23[1] = (char *)this + 64;
            v23[0] = &Common::StringBufferBuilder::`vftable';
            v23[2] = (char *)this + 64;
            v15 = Reserved1;
            appended = Common::StringBuilder::AppendString(
                         (Common::StringBuilder *)v23,
                         (const unsigned __int16 *)Reserved1);
            if ( appended >= 0 )
            {
              appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
              if ( appended >= 0 )
              {
                appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"AppExtension");
                if ( appended >= 0 )
                {
                  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
                  if ( appended >= 0 )
                  {
                    appended = Common::StringBuilder::AppendString(
                                 (Common::StringBuilder *)v23,
                                 L"com.microsoft.windows.deskthemepack");
                    if ( appended >= 0 )
                    {
                      appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
                      if ( appended >= 0 )
                      {
                        appended = Common::StringBuilder::AppendString(
                                     (Common::StringBuilder *)v23,
                                     *(const unsigned __int16 **)&hstringHeader.Reserved.Reserved2[8]);
                        if ( appended >= 0 )
                        {
                          appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, L"\\");
                          if ( appended >= 0 )
                          {
                            appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v23, lpsz);
                            if ( appended >= 0 )
                            {
                              appended = Common::AutoResetEvent::Initialize((Common **)this + 6);
                              if ( appended >= 0 )
                              {
                                v27 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                 &v31,
                                                 (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)[1].Reserved.Reserved1;
                                appended = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v27);
                                if ( appended >= 0 )
                                {
                                  if ( a2 )
                                  {
                                    v19 = ThemeAppModelWrapper::RegisterForNotifications(this, v18);
                                    if ( v19 < 0 )
                                    {
                                      wil::details::in1diag3::_Log_Hr(
                                        retaddr,
                                        124LL,
                                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themea"
                                                 "ppx\\lib\\themeappmodelwrapper.cpp",
                                        (const char *)(unsigned int)v19);
                                    }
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
              v17,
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
            102LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)PersistedRegKeyPath);
          operator delete(Reserved1);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            98LL,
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
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_45;
  }
  v6 = 85LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return (unsigned int)ActivationFactory;
}
