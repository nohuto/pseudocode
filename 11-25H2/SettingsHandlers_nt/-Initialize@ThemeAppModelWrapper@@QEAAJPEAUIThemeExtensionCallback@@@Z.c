/*
 * XREFs of ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180028F60
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x180028BA0 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18016C2E0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 *     CallInstallNewAppxThemes @ 0x18016DE40 (CallInstallNewAppxThemes.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180033CE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180042A60 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800501AC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x1800587A4 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18005B7BC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x1802C32F0 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x1802C43F8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1802C4760 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1802C4B98 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::Initialize(ThemeAppModelWrapper *this, struct IThemeExtensionCallback *a2)
{
  HRESULT v4; // eax
  int v5; // edx
  unsigned int v6; // r8d
  HSTRING v7; // rbx
  __int64 v8; // rcx
  int ActivationFactory; // eax
  unsigned int v10; // ebx
  HRESULT v12; // eax
  unsigned __int32 v13; // ebx
  unsigned __int64 v14; // rbx
  HRESULT v15; // eax
  unsigned __int32 v16; // edi
  const WCHAR *v17; // rdi
  HSTRING Reserved1; // rbx
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  int CurrentUserSid; // eax
  unsigned int v22; // ebx
  void *v23; // rbx
  int v24; // eax
  const struct Common::StateSeparationRedirectionMapping *v25; // rcx
  unsigned int v26; // edi
  unsigned __int16 *v27; // rcx
  int PersistedRegKeyPath; // eax
  unsigned __int16 *v29; // rdi
  int appended; // eax
  int v31; // esi
  unsigned __int16 *v32; // rcx
  __int64 v33; // rdx
  unsigned __int16 *v34; // r15
  __int64 v35; // rdx
  int v36; // eax
  LPOLESTR lpsz[3]; // [rsp+20h] [rbp-69h] BYREF
  unsigned __int16 *v38[2]; // [rsp+38h] [rbp-51h] BYREF
  int v39; // [rsp+48h] [rbp-41h]
  void *Block; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v41; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v42[3]; // [rsp+60h] [rbp-29h] BYREF
  HSTRING v43; // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-9h] BYREF
  HSTRING string; // [rsp+98h] [rbp+Fh] BYREF
  GUID pguid; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *((_QWORD *)this + 11) = a2;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.AppExtension", 0x2Du, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4, v5, v6);
    __debugbreak();
  }
  v7 = string;
  v8 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  ActivationFactory = RoGetActivationFactory(v7, &GUID_21374459_f51f_462a_a7c1_53b8c35dd20b, this);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ActivationFactory,
      (int)lpsz[0]);
    return v10;
  }
  pguid = 0LL;
  v12 = CoCreateGuid(&pguid);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v12,
      (int)lpsz[0]);
    return v13;
  }
  lpsz[0] = 0LL;
  v14 = -1LL;
  lpsz[1] = (LPOLESTR)-1LL;
  lpsz[2] = (LPOLESTR)-1LL;
  v15 = StringFromCLSID(&pguid, lpsz);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v15,
      (int)lpsz[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpsz);
    return v16;
  }
  v17 = lpsz[0];
  do
    ++v14;
  while ( lpsz[0][v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    LODWORD(v14) = -1;
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  WindowsCreateStringReference(
    v17,
    v14,
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
    (HSTRING *)&hstringHeader);
  Reserved1 = (HSTRING)hstringHeader.Reserved.Reserved1;
  if ( !hstringHeader.Reserved.Reserved1 || hstringHeader.Reserved.Reserved1 != (PVOID)*((_QWORD *)this + 2) )
  {
    WindowsDeleteString(*((HSTRING *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    v19 = WindowsDuplicateString(Reserved1, (HSTRING *)this + 2);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v19,
        (int)lpsz[0]);
      if ( lpsz[0] )
        CoTaskMemFree(lpsz[0]);
      return v20;
    }
  }
  Block = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&Block);
  v22 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)CurrentUserSid,
      (int)lpsz[0]);
    operator delete(Block);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpsz);
    return v22;
  }
  *(_OWORD *)v38 = 0LL;
  v39 = 0;
  v23 = Block;
  v24 = Common::SidHelper::ConvertSidToString(Block, (struct Common::StringBuffer *)v38);
  v26 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v24,
      (int)lpsz[0]);
    v27 = v38[1];
    if ( !v38[1] )
    {
LABEL_26:
      operator delete(v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpsz);
      return v26;
    }
LABEL_25:
    operator delete(v27);
    goto LABEL_26;
  }
  v41 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(v25, &v41);
  v26 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)lpsz[0]);
    operator delete(v41);
    v27 = v38[1];
    if ( !v38[1] )
      goto LABEL_26;
    goto LABEL_25;
  }
  v42[1] = (char *)this + 64;
  v42[0] = &Common::StringBufferBuilder::`vftable';
  v42[2] = (char *)this + 64;
  v29 = v41;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, v41);
  v31 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)appended,
      (int)lpsz[0]);
    operator delete(v29);
    v32 = v38[1];
    if ( !v38[1] )
    {
LABEL_33:
      operator delete(v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpsz);
      return (unsigned int)v31;
    }
LABEL_32:
    operator delete(v32);
    goto LABEL_33;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, L"\\");
  if ( v31 < 0 )
  {
    v33 = 106LL;
    goto LABEL_36;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, L"AppExtension");
  if ( v31 < 0 )
  {
    v33 = 107LL;
    goto LABEL_36;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, L"\\");
  if ( v31 < 0 )
  {
    v33 = 108LL;
    goto LABEL_36;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, L"com.microsoft.windows.deskthemepack");
  if ( v31 < 0 )
  {
    v33 = 109LL;
    goto LABEL_36;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, L"\\");
  if ( v31 < 0 )
  {
    v33 = 110LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v31,
      (int)lpsz[0]);
    operator delete(v29);
    v32 = v38[1];
    if ( !v38[1] )
      goto LABEL_33;
    goto LABEL_32;
  }
  v34 = v38[1];
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, v38[1]);
  if ( v31 < 0 )
  {
    v35 = 111LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v31,
      (int)lpsz[0]);
    operator delete(v29);
    if ( !v34 )
      goto LABEL_33;
    v32 = v34;
    goto LABEL_32;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, L"\\");
  if ( v31 < 0 )
  {
    v35 = 112LL;
    goto LABEL_48;
  }
  v31 = Common::StringBuilder::AppendString((Common::StringBuilder *)v42, (const unsigned __int16 *)lpsz[0]);
  if ( v31 < 0 )
  {
    v35 = 113LL;
    goto LABEL_48;
  }
  v31 = Common::AutoResetEvent::Initialize((ThemeAppModelWrapper *)((char *)this + 48));
  if ( v31 < 0 )
  {
    v35 = 116LL;
    goto LABEL_48;
  }
  v43 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       &ThemeAppModelWrapper::c_themeCatalogId)
                   + 24);
  v31 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 1, &v43);
  if ( v31 < 0 )
  {
    v35 = 119LL;
    goto LABEL_48;
  }
  if ( a2 )
  {
    v36 = ThemeAppModelWrapper::RegisterForNotifications(this);
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v36,
        (int)lpsz[0]);
  }
  operator delete(v29);
  if ( v34 )
    operator delete(v34);
  operator delete(v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(lpsz);
  return 0LL;
}
