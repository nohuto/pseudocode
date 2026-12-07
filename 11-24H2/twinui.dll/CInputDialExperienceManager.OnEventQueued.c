/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  int v12; // edx
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // r8
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v21; // eax
  char v22; // al
  HSTRING_HEADER *v23; // rax
  HSTRING v24; // r8
  HSTRING v25; // rbx
  int v26; // ebx
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  HSTRING_HEADER *v31; // rax
  __int64 v32; // r8
  int v33; // eax
  char v34; // al
  __int64 *v35; // rcx
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  HSTRING v38; // rbx
  int LastError; // ebx
  int v40; // eax
  HSTRING v41; // r8
  __int64 v42; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v43; // rdx
  HWND v44; // rbx
  const WCHAR *v45; // rax
  const char *v46; // r9
  struct Windows::Foundation::IPropertyValue *v48; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v49; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v50; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v52; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v49 = (HSTRING)a3;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v49);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      906,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      904LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403EF8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    v12 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), v12, 0LL);
LABEL_57:
    LastError = 0;
    goto LABEL_58;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403EE8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v13[1].Reserved.Reserved1,
                        v14) )
  {
    v12 = 12;
    goto LABEL_10;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403EE0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v15[1].Reserved.Reserved1,
                        v16) )
  {
    v12 = 13;
    goto LABEL_10;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403F30);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v17[1].Reserved.Reserved1,
                        v18) )
  {
    v49 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v49);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v52,
                           (const WCHAR **)off_180403F18)[1].Reserved.Reserved1;
    LODWORD(v50) = 0;
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
                Reserved1,
                &v48);
    if ( PropVal >= 0 )
    {
      v21 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v48, (__int64)&v50);
      PropVal = v21;
      if ( v21 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v21);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    if ( PropVal >= 0 )
    {
      v22 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        925LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
      v22 = 0;
    }
    if ( v22 )
    {
      v48 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v50;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 16, (__int64 *)&v48);
    }
    goto LABEL_55;
  }
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403F38);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v23[1].Reserved.Reserved1,
                        v24) )
  {
    v49 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v49);
    v25 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403F18)[1].Reserved.Reserved1;
    LODWORD(v50) = 0;
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v26 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
            v25,
            &v48);
    if ( v26 >= 0 )
    {
      v27 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v48, (__int64)&v50);
      v26 = v27;
      if ( v27 >= 0 )
      {
        v26 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v27);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    if ( v26 >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        936LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      v28 = 0;
    }
    if ( v28 )
    {
      v48 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v50;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 17, (__int64 *)&v48);
    }
    goto LABEL_55;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403F40);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    v48 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    v49 = 0LL;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403ED0);
    v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
            (HSTRING)v31[1].Reserved.Reserved1,
            v32,
            &v49);
    if ( v33 >= 0 )
    {
      v34 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        949LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v33);
      v34 = 0;
    }
    if ( v34 )
    {
      *((_DWORD *)this + 70) = (int)*(float *)&v49;
      *((_DWORD *)this + 71) = (int)*((float *)&v49 + 1);
    }
    v35 = (__int64 *)&v48;
    goto LABEL_56;
  }
  v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403F48);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v36[1].Reserved.Reserved1,
                       v37) )
  {
    goto LABEL_57;
  }
  v49 = (HSTRING)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v49);
  v50 = 0LL;
  WindowsDeleteString(0LL);
  v50 = 0LL;
  v38 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)off_180403F20)[1].Reserved.Reserved1;
  v50 = 0LL;
  v48 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  LastError = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
                v38,
                &v48);
  if ( LastError >= 0 )
  {
    v40 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v48, (__int64)&v50);
    LastError = v40;
    if ( v40 >= 0 )
    {
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v40);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  if ( LastError >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v50,
                         0LL,
                         v41) )
    {
      v44 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v43);
      if ( !v44 )
      {
        LastError = -2147023728;
        v42 = 963LL;
        goto LABEL_50;
      }
      v45 = WindowsGetStringRawBuffer(v50, 0LL);
      if ( !SetWindowTextW(v44, v45) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C4,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v46);
        goto LABEL_53;
      }
    }
    WindowsDeleteString(v50);
    v50 = 0LL;
LABEL_55:
    v35 = (__int64 *)&v49;
LABEL_56:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
    goto LABEL_57;
  }
  v42 = 959LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v42,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)LastError);
LABEL_53:
  WindowsDeleteString(v50);
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
LABEL_58:
  WindowsDeleteString(string);
  return (unsigned int)LastError;
}
