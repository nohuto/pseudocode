/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18022FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180032490 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501EC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180080234 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800A5AA0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5908 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x180151870 (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1801EA4BC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x1801ED250 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING v12; // r8
  unsigned int v13; // r8d
  int v14; // edx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // r8
  unsigned int v20; // r8d
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v27; // eax
  char v28; // al
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  HSTRING v33; // rbx
  int v34; // ebx
  int v35; // eax
  char v36; // al
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  unsigned int v39; // r8d
  unsigned int v40; // r8d
  HSTRING_HEADER *v41; // rax
  __int64 v42; // r8
  int v43; // eax
  char v44; // al
  __int64 *v45; // rcx
  HSTRING_HEADER *v46; // rax
  HSTRING v47; // r8
  unsigned int v48; // r8d
  HSTRING v49; // rbx
  int LastError; // ebx
  int v51; // eax
  HSTRING v52; // r8
  __int64 v53; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v54; // rdx
  HWND v55; // rbx
  const WCHAR *v56; // rax
  const char *v57; // r9
  struct Windows::Foundation::IPropertyValue *v59; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v60; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v61; // [rsp+40h] [rbp-40h]
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER v63; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v60 = (HSTRING)a3;
  string = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&string, &v60);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x38Au,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x388,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403EF8, v9);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v11[1].Reserved.Reserved1,
                        v12) )
  {
    v14 = 11;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), v14, 0LL);
LABEL_57:
    LastError = 0;
    goto LABEL_58;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403EE8, v13);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v15[1].Reserved.Reserved1,
                        v16) )
  {
    v14 = 12;
    goto LABEL_10;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403EE0, v17);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v18[1].Reserved.Reserved1,
                        v19) )
  {
    v14 = 13;
    goto LABEL_10;
  }
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403F30, v20);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v21[1].Reserved.Reserved1,
                        v22) )
  {
    v60 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v63,
                           (const WCHAR **)off_180403F18,
                           v24)[1].Reserved.Reserved1;
    LODWORD(v61) = 0;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                Reserved1,
                &v59);
    if ( PropVal >= 0 )
    {
      v27 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v59);
      PropVal = v27;
      if ( v27 >= 0 )
        PropVal = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    if ( PropVal >= 0 )
    {
      v28 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39D,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
      v28 = 0;
    }
    if ( v28 )
    {
      v59 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v61;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 16, (HWND *)&v59);
    }
    goto LABEL_55;
  }
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403F38, v23);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v29[1].Reserved.Reserved1,
                        v30) )
  {
    v60 = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
    v33 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     &v63,
                     (const WCHAR **)off_180403F18,
                     v32)[1].Reserved.Reserved1;
    LODWORD(v61) = 0;
    v59 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    v34 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
            v33,
            &v59);
    if ( v34 >= 0 )
    {
      v35 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)v59);
      v34 = v35;
      if ( v35 >= 0 )
        v34 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    if ( v34 >= 0 )
    {
      v36 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A8,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v34);
      v36 = 0;
    }
    if ( v36 )
    {
      v59 = (struct Windows::Foundation::IPropertyValue *)(unsigned int)v61;
      InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 38), 17, (HWND *)&v59);
    }
    goto LABEL_55;
  }
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403F40, v31);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v37[1].Reserved.Reserved1,
                        v38) )
  {
    v59 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v59);
    v60 = 0LL;
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403ED0, v40);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v59,
            (HSTRING)v41[1].Reserved.Reserved1,
            v42,
            &v60);
    if ( v43 >= 0 )
    {
      v44 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B5,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v43);
      v44 = 0;
    }
    if ( v44 )
    {
      *((_DWORD *)this + 70) = (int)*(float *)&v60;
      *((_DWORD *)this + 71) = (int)*((float *)&v60 + 1);
    }
    v45 = (__int64 *)&v59;
    goto LABEL_56;
  }
  v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403F48, v39);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v46[1].Reserved.Reserved1,
                       v47) )
    goto LABEL_57;
  v60 = (HSTRING)a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
  v61 = 0LL;
  WindowsDeleteString(0LL);
  v61 = 0LL;
  v49 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)off_180403F20, v48)[1].Reserved.Reserved1;
  v61 = 0LL;
  v59 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
  LastError = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
                v49,
                &v59);
  if ( LastError >= 0 )
  {
    v51 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v59);
    LastError = v51;
    if ( v51 >= 0 )
      LastError = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v51);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
  if ( LastError >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)v61,
                         0LL,
                         v52) )
    {
      v55 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v54);
      if ( !v55 )
      {
        LastError = -2147023728;
        v53 = 963LL;
        goto LABEL_50;
      }
      v56 = WindowsGetStringRawBuffer(v61, 0LL);
      if ( !SetWindowTextW(v55, v56) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3C4,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v57);
        goto LABEL_53;
      }
    }
    WindowsDeleteString(v61);
    v61 = 0LL;
LABEL_55:
    v45 = (__int64 *)&v60;
LABEL_56:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v45);
    goto LABEL_57;
  }
  v53 = 959LL;
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v53,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)LastError);
LABEL_53:
  WindowsDeleteString(v61);
  v61 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
LABEL_58:
  WindowsDeleteString(string);
  return (unsigned int)LastError;
}
