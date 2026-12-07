/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z
 *     CallInstallNewAppxThemes
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  HRESULT v4; // eax
  HSTRING v5; // rbx
  __int64 v6; // rcx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  unsigned __int64 v12; // rbx
  HRESULT v13; // eax
  unsigned __int32 v14; // edi
  const WCHAR *v15; // rdi
  HSTRING Reserved1; // rbx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  int CurrentUserSid; // eax
  unsigned int v20; // ebx
  void *v21; // rbx
  int v22; // eax
  _RTL_SRWLOCK *v23; // rcx
  unsigned int v24; // edi
  unsigned __int16 *v25; // rcx
  int PersistedRegKeyPath; // eax
  unsigned __int16 *v27; // rdi
  int appended; // eax
  int v29; // esi
  unsigned __int16 *v30; // rcx
  __int64 v31; // rdx
  unsigned __int16 *v32; // r15
  __int64 v33; // rdx
  HKEY v34; // rdx
  int v35; // eax
  LPOLESTR lpsz[3]; // [rsp+20h] [rbp-69h] BYREF
  unsigned __int16 *v37[2]; // [rsp+38h] [rbp-51h] BYREF
  int v38; // [rsp+48h] [rbp-41h]
  void *Block; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-31h] BYREF
  unsigned int *v41[3]; // [rsp+60h] [rbp-29h] BYREF
  HSTRING v42; // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-9h] BYREF
  HSTRING string; // [rsp+98h] [rbp+Fh] BYREF
  GUID pguid; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.AppExtension", 0x2Du, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = string;
  v6 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v5,
                        (__int64)&GUID_21374459_f51f_462a_a7c1_53b8c35dd20b,
                        (__int64)this);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v8;
  }
  pguid = 0LL;
  v10 = CoCreateGuid(&pguid);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  lpsz[0] = 0LL;
  v12 = -1LL;
  lpsz[1] = (LPOLESTR)-1LL;
  lpsz[2] = (LPOLESTR)-1LL;
  v13 = StringFromCLSID(&pguid, lpsz);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
    return v14;
  }
  v15 = lpsz[0];
  do
  {
    ++v12;
  }
  while ( lpsz[0][v12] );
  if ( v12 > 0xFFFFFFFF )
  {
    LODWORD(v12) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(
    v15,
    v12,
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
    (HSTRING *)&hstringHeader);
  Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
  if ( !hstringHeader.Reserved.Reserved1 || hstringHeader.Reserved.Reserved1 != (PVOID)*((_QWORD *)this + 2) )
  {
    WindowsDeleteString(*((HSTRING *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    v17 = WindowsDuplicateString(Reserved1, (HSTRING *)this + 2);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        92LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v17);
      if ( lpsz[0] )
      {
        CoTaskMemFree(lpsz[0]);
      }
      return v18;
    }
  }
  Block = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Block);
  v20 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      96LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    operator delete(Block);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
    return v20;
  }
  *(_OWORD *)v37 = 0LL;
  v38 = 0;
  v21 = Block;
  v22 = Common::SidHelper::ConvertSidToString(Block, (struct Common::StringBuffer *)v37);
  v24 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      98LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v22);
    v25 = v37[1];
    if ( !v37[1] )
    {
LABEL_26:
      operator delete(v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
      return v24;
    }
LABEL_25:
    operator delete(v25);
    goto LABEL_26;
  }
  v40 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v23, &v40);
  v24 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      102LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    operator delete(v40);
    v25 = v37[1];
    if ( !v37[1] )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  v41[1] = (unsigned int *)((char *)this + 64);
  v41[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v41[2] = (unsigned int *)((char *)this + 64);
  v27 = v40;
  appended = Common::StringBuilder::AppendString(v41, v40);
  v29 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)appended);
    operator delete(v27);
    v30 = v37[1];
    if ( !v37[1] )
    {
LABEL_33:
      operator delete(v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
      return (unsigned int)v29;
    }
LABEL_32:
    operator delete(v30);
    goto LABEL_33;
  }
  v29 = Common::StringBuilder::AppendString(v41, L"\\");
  if ( v29 < 0 )
  {
    v31 = 106LL;
    goto LABEL_36;
  }
  v29 = Common::StringBuilder::AppendString(v41, L"AppExtension");
  if ( v29 < 0 )
  {
    v31 = 107LL;
    goto LABEL_36;
  }
  v29 = Common::StringBuilder::AppendString(v41, L"\\");
  if ( v29 < 0 )
  {
    v31 = 108LL;
    goto LABEL_36;
  }
  v29 = Common::StringBuilder::AppendString(v41, L"com.microsoft.windows.deskthemepack");
  if ( v29 < 0 )
  {
    v31 = 109LL;
    goto LABEL_36;
  }
  v29 = Common::StringBuilder::AppendString(v41, L"\\");
  if ( v29 < 0 )
  {
    v31 = 110LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v29);
    operator delete(v27);
    v30 = v37[1];
    if ( !v37[1] )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  v32 = v37[1];
  v29 = Common::StringBuilder::AppendString(v41, v37[1]);
  if ( v29 < 0 )
  {
    v33 = 111LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v29);
    operator delete(v27);
    if ( !v32 )
    {
      goto LABEL_33;
    }
    v30 = v32;
    goto LABEL_32;
  }
  v29 = Common::StringBuilder::AppendString(v41, L"\\");
  if ( v29 < 0 )
  {
    v33 = 112LL;
    goto LABEL_48;
  }
  v29 = Common::StringBuilder::AppendString(v41, lpsz[0]);
  if ( v29 < 0 )
  {
    v33 = 113LL;
    goto LABEL_48;
  }
  v29 = Common::AutoResetEvent::Initialize((HANDLE *)this + 6);
  if ( v29 < 0 )
  {
    v33 = 116LL;
    goto LABEL_48;
  }
  v42 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)&ThemeAppModelWrapper::c_themeCatalogId)[1].Reserved.Reserved1;
  v29 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v42);
  if ( v29 < 0 )
  {
    v33 = 119LL;
    goto LABEL_48;
  }
  if ( a2 )
  {
    v35 = ThemeAppModelWrapper::RegisterForNotifications(this, v34);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        124LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v35);
    }
  }
  operator delete(v27);
  if ( v32 )
  {
    operator delete(v32);
  }
  operator delete(v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
  return 0LL;
}
