/*
 * XREFs of ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$create_task@X@Concurrency@@YA?AV?$task@X@0@AEBV10@@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CPenWorkspaceExperienceManager::OnEventQueued(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  const struct _tlgProvider_t *v7; // rdi
  __int64 v8; // r9
  unsigned int PropVal; // r14d
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  HSTRING Reserved1; // rbx
  int v13; // eax
  HSTRING v14; // r8
  const WCHAR *v15; // rax
  __int64 *p_StringRawBuffer; // rcx
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  HSTRING v23; // rbx
  int v24; // eax
  int v25; // eax
  int v26; // ebx
  __int64 *p_hWnd; // rcx
  HSTRING_HEADER *v29; // rax
  HSTRING v30; // r8
  int v31; // edx
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  HSTRING_HEADER *v34; // rax
  HSTRING v35; // r8
  __int64 v36; // rdx
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  HSTRING_HEADER *v39; // rax
  HSTRING v40; // r8
  HSTRING_HEADER *v41; // rax
  HSTRING v42; // r8
  HSTRING_HEADER *v43; // rax
  HSTRING v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  HSTRING_HEADER *v48; // rax
  HSTRING v49; // r8
  __int64 v50; // rcx
  HSTRING_HEADER *v51; // rax
  HSTRING v52; // r8
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  int LockAppHost; // eax
  __int64 v57; // rdx
  HWND v58; // rbx
  __int64 (__fastcall *v59)(HWND, GUID *, HSTRING *); // rdi
  HSTRING_HEADER *v60; // rax
  HSTRING v61; // r8
  HSTRING_HEADER *v62; // rax
  HSTRING v63; // r8
  int v64; // eax
  int v65; // eax
  __int64 v66; // rdx
  HSTRING_HEADER *v67; // rax
  HSTRING v68; // r8
  int v69; // eax
  HSTRING_HEADER *v70; // rax
  HSTRING v71; // r8
  HSTRING v72; // rbx
  int v73; // ebx
  int v74; // eax
  const unsigned __int16 *v75; // rax
  int v76; // eax
  int v77; // eax
  HSTRING_HEADER *v78; // rax
  HSTRING v79; // r8
  __int64 v80; // r8
  __int64 v81; // r9
  HSTRING_HEADER *v82; // rax
  HSTRING v83; // r8
  HSTRING_HEADER *v84; // rax
  HSTRING v85; // r8
  __int64 v86; // r8
  __int64 v87; // r9
  HSTRING_HEADER *v88; // rax
  HSTRING v89; // r8
  HSTRING_HEADER *v90; // rax
  HSTRING v91; // r8
  HSTRING_HEADER *v92; // rax
  HSTRING v93; // r8
  unsigned __int16 *v94; // rdi
  HSTRING_HEADER *v95; // rax
  HSTRING v96; // r8
  const wchar_t *v97; // r15
  CPenWorkspaceExperienceManager *v98; // rsi
  int IsAppInstalling; // eax
  __int64 *v100; // rax
  int v101; // eax
  __int64 *v102; // rax
  __int64 *v103; // rbx
  HSTRING_HEADER *v104; // rax
  HSTRING v105; // r8
  unsigned __int16 *v106; // rdi
  HSTRING_HEADER *v107; // rax
  HSTRING v108; // r8
  wchar_t *v109; // r15
  int v110; // eax
  int v111; // eax
  HSTRING_HEADER *v112; // rax
  __int64 (__fastcall ***v113)(_QWORD, GUID *, __int64 *); // r8
  int v114; // eax
  __int64 v115; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v116; // rbx
  HSTRING_HEADER *v117; // rax
  bool v118; // [rsp+30h] [rbp-49h] BYREF
  struct Windows::Foundation::IPropertyValue *StringRawBuffer; // [rsp+38h] [rbp-41h] BYREF
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  std::_Ref_count_base *v121; // [rsp+48h] [rbp-31h]
  HWND hWnd; // [rsp+50h] [rbp-29h] BYREF
  std::_Ref_count_base *v123; // [rsp+58h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-19h] BYREF
  __int64 v125; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER v126; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v7 > 5u )
  {
    StringRawBuffer = (struct Windows::Foundation::IPropertyValue *)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v7,
      byte_180467943,
      0LL,
      v8,
      (const WCHAR **)&StringRawBuffer);
  }
  PropVal = 0;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DE8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    StringRawBuffer = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&StringRawBuffer);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_180403DF0)[1].Reserved.Reserved1;
    string = 0LL;
    hWnd = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&StringRawBuffer,
                Reserved1,
                (struct Windows::Foundation::IPropertyValue **)&hWnd);
    if ( (PropVal & 0x80000000) == 0 )
    {
      v13 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)hWnd, (__int64)&string);
      PropVal = v13;
      if ( v13 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
    if ( (PropVal & 0x80000000) == 0
      && (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         (Microsoft::WRL::Wrappers::Details *)string,
                         0LL,
                         v14) )
    {
      hWnd = 0LL;
      PropVal = CPenWorkspaceExperienceManager::GetViewWindow(
                  (CPenWorkspaceExperienceManager *)((char *)this - 104),
                  &hWnd);
      if ( (PropVal & 0x80000000) == 0 )
      {
        v15 = WindowsGetStringRawBuffer(string, 0LL);
        SetWindowTextW(hWnd, v15);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
LABEL_13:
    p_StringRawBuffer = (__int64 *)&StringRawBuffer;
LABEL_134:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_StringRawBuffer);
    return PropVal;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DE0);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v17[1].Reserved.Reserved1,
                       v18) )
  {
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D68);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v19[1].Reserved.Reserved1,
                          v20) )
    {
      CPenWorkspaceExperienceManager::DestroyExperienceView((CPenWorkspaceExperienceManager *)((char *)this - 104));
      return PropVal;
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D70);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v21[1].Reserved.Reserved1,
                          v22) )
    {
      StringRawBuffer = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&StringRawBuffer);
      v23 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180403D78)[1].Reserved.Reserved1;
      LODWORD(string) = 0;
      hWnd = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&StringRawBuffer,
                  v23,
                  (struct Windows::Foundation::IPropertyValue **)&hWnd);
      if ( (PropVal & 0x80000000) == 0 )
      {
        v24 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}((__int64)hWnd, (__int64)&string);
        PropVal = v24;
        if ( v24 >= 0 )
        {
          PropVal = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v24);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      if ( (PropVal & 0x80000000) != 0 )
      {
        goto LABEL_13;
      }
      if ( (int)string < 0 )
      {
        goto LABEL_13;
      }
      if ( !*((_QWORD *)this + 8) )
      {
        goto LABEL_13;
      }
      v25 = CSingleViewShellExperience::SetWindowBand((__int64)this + 40);
      v26 = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1160LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
      p_hWnd = (__int64 *)&StringRawBuffer;
      goto LABEL_28;
    }
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DA8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v29[1].Reserved.Reserved1,
                          v30) )
    {
      v31 = 0;
LABEL_35:
      CPenWorkspaceExperienceManager::SetBorderAccent((CPenWorkspaceExperienceManager *)((char *)this - 104), v31);
      return PropVal;
    }
    v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DB0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v32[1].Reserved.Reserved1,
                          v33) )
    {
      v31 = 1;
      goto LABEL_35;
    }
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D80);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v34[1].Reserved.Reserved1,
                          v35) )
    {
      v26 = CPenWorkspaceExperienceManager::ShowRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v36 = 1174LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v36,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      return (unsigned int)v26;
    }
    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D88);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v37[1].Reserved.Reserved1,
                          v38) )
    {
      v26 = CPenWorkspaceExperienceManager::HideRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v36 = 1178LL;
      goto LABEL_39;
    }
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D90);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v39[1].Reserved.Reserved1,
                          v40) )
    {
      v26 = CPenWorkspaceExperienceManager::SizeWindowForHome((POINT *)this - 13);
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v36 = 1182LL;
      goto LABEL_39;
    }
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D18);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v41[1].Reserved.Reserved1,
                          v42) )
    {
      v26 = CPenWorkspaceExperienceManager::ShowExperienceView((Concurrency::details::_CancellationTokenState **)this - 13);
      if ( v26 >= 0 )
      {
        return PropVal;
      }
      v36 = 1187LL;
      goto LABEL_39;
    }
    v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D20);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v43[1].Reserved.Reserved1,
                          v44) )
    {
      v26 = CPenWorkspaceExperienceManager::CloseUI(
              (Concurrency::details::_CancellationTokenState **)this - 13,
              v45,
              v46,
              v47);
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v36 = 1191LL;
      goto LABEL_39;
    }
    v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D28);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v48[1].Reserved.Reserved1,
                          v49) )
    {
      v50 = *((_QWORD *)this + 51);
      if ( v50 )
      {
        return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v50 + 72LL))(v50);
      }
      v26 = -2147418113;
      v36 = 1195LL;
      goto LABEL_39;
    }
    v51 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D30);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v51[1].Reserved.Reserved1,
                          v52) )
    {
      if ( !*((_BYTE *)this + 344) )
      {
        return PropVal;
      }
      hWnd = 0LL;
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      LockAppHost = GetLockAppHost((struct ILockAppHost **)&hWnd, v53, v54, v55);
      v26 = LockAppHost;
      if ( LockAppHost >= 0 )
      {
        v58 = hWnd;
        v59 = **(__int64 (__fastcall ***)(HWND, GUID *, HSTRING *))hWnd;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        LockAppHost = v59(v58, &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791, &string);
        v26 = LockAppHost;
        if ( LockAppHost >= 0 )
        {
          LockAppHost = (*(__int64 (__fastcall **)(HSTRING, char *))(*(_QWORD *)string + 32LL))(
                          string,
                          (char *)this - 104);
          v26 = LockAppHost;
          if ( LockAppHost >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
            return PropVal;
          }
          v57 = 1207LL;
        }
        else
        {
          v57 = 1206LL;
        }
      }
      else
      {
        v57 = 1205LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v57,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)LockAppHost);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      return (unsigned int)v26;
    }
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D38);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v60[1].Reserved.Reserved1,
                          v61) )
    {
      v26 = CPenWorkspaceExperienceManager::BringToForeground((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v26 >= 0 )
      {
        return PropVal;
      }
      v36 = 1212LL;
      goto LABEL_39;
    }
    v62 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403CF8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v62[1].Reserved.Reserved1,
                          v63) )
    {
      v64 = CPenWorkspaceExperienceManager::LaunchCustomSketchApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v64 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1216LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v64);
      }
      v65 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v65 >= 0 )
      {
        return PropVal;
      }
      v66 = 1217LL;
      goto LABEL_79;
    }
    v67 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D40);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v67[1].Reserved.Reserved1,
                          v68) )
    {
      v69 = CPenWorkspaceExperienceManager::LaunchInkGrabApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v69 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1221LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v69);
      }
      v65 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v65 >= 0 )
      {
        return PropVal;
      }
      v66 = 1222LL;
LABEL_79:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v66,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v65);
      return PropVal;
    }
    v70 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D48);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v70[1].Reserved.Reserved1,
                          v71) )
    {
      hWnd = (HWND)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hWnd);
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v72 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180403D50)[1].Reserved.Reserved1;
      string = 0LL;
      StringRawBuffer = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      v73 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&hWnd,
              v72,
              &StringRawBuffer);
      if ( v73 >= 0 )
      {
        v74 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)StringRawBuffer, (__int64)&string);
        v73 = v74;
        if ( v74 >= 0 )
        {
          v73 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v74);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      if ( v73 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1228LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v73);
      }
      v75 = WindowsGetStringRawBuffer(string, 0LL);
      v76 = CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
              (CPenWorkspaceExperienceManager *)((char *)this - 104),
              v75);
      if ( v76 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1229LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v76);
      }
      v77 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v77 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1230LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v77);
      }
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_133;
    }
    v78 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D08);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v78[1].Reserved.Reserved1,
                         v79) )
    {
      v82 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v126, (const WCHAR **)off_180403CE0);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v82[1].Reserved.Reserved1,
                           v83) )
      {
        v84 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403D10);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v84[1].Reserved.Reserved1,
                             v85) )
        {
          v88 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v126, (const WCHAR **)off_180403CE8);
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               a3,
                               (HSTRING)v88[1].Reserved.Reserved1,
                               v89) )
          {
            v90 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180403CF0);
            if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                  a3,
                                  (HSTRING)v90[1].Reserved.Reserved1,
                                  v91) )
            {
              Concurrency::details::_CancellationTokenState::_Cancel(*((Concurrency::details::_CancellationTokenState **)this
                                                                     + 70));
            }
            return PropVal;
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
          1u,
          v86,
          v87);
        v92 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403CE8);
        v94 = L"9n318r854rhh";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v92[1].Reserved.Reserved1,
                             v93) )
        {
          v94 = L"9MSPC6MP8FM4";
        }
        v95 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403CE8);
        v97 = L"JournalInstallStatusChanged";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v95[1].Reserved.Reserved1,
                             v96) )
        {
          v97 = L"WhiteboardInstallStatusChanged";
        }
        v118 = 0;
        v98 = (CPenWorkspaceExperienceManager *)((char *)this - 104);
        IsAppInstalling = CPenWorkspaceExperienceManager::GetIsAppInstalling(v98, v94, &v118);
        if ( IsAppInstalling < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1265LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)IsAppInstalling);
        }
        if ( v118 )
        {
          return 0LL;
        }
        StringRawBuffer = 0LL;
        hWnd = (HWND)&StringRawBuffer;
        v100 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&hWnd);
        v101 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)v98, v100);
        v26 = v101;
        if ( v101 >= 0 )
        {
          v102 = CPenWorkspaceExperienceManager::InstallApp(v98, (__int64 *)&v126, (__int64)v94, (__int64)v97);
          v103 = (__int64 *)Concurrency::create_task<void>(&string, v102);
          hstringHeader.Reserved.Reserved1 = v98;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = StringRawBuffer;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v97;
          Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___(
            v103,
            (__int64 *)&hWnd,
            &hstringHeader);
          if ( v123 )
          {
            std::_Ref_count_base::_Decref(v123);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
          if ( v121 )
          {
            std::_Ref_count_base::_Decref(v121);
          }
          if ( *(_QWORD *)&v126.Reserved.Reserved2[8] )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v126.Reserved.Reserved2[8]);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&StringRawBuffer);
          return PropVal;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1272LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v101);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&StringRawBuffer);
        return (unsigned int)v26;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v80,
      v81);
    v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403CE0);
    v106 = L"9n318r854rhh";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v104[1].Reserved.Reserved1,
                         v105) )
    {
      v106 = L"9MSPC6MP8FM4";
    }
    v107 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403CE0);
    v109 = L"JournalInstallStatusChanged";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v107[1].Reserved.Reserved1,
                         v108) )
    {
      v109 = L"WhiteboardInstallStatusChanged";
    }
    StringRawBuffer = (struct Windows::Foundation::IPropertyValue *)v109;
    hWnd = 0LL;
    v125 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v110 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v125,
             (__int64 *)&hWnd);
    v26 = v110;
    if ( v110 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1240LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v110);
LABEL_131:
      p_hWnd = (__int64 *)&hWnd;
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_hWnd);
      return (unsigned int)v26;
    }
    string = (HSTRING)hWnd;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
    v118 = 0;
    v111 = CPenWorkspaceExperienceManager::GetIsAppInstalling(
             (CPenWorkspaceExperienceManager *)((char *)this - 104),
             v106,
             &v118);
    if ( v111 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1244LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v111);
    }
    v112 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D00);
    if ( v118 )
    {
      v114 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
               (HSTRING)v112[1].Reserved.Reserved1,
               v113,
               1u);
      v26 = v114;
      if ( v114 < 0 )
      {
        v115 = 1247LL;
LABEL_130:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v115,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v114);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        goto LABEL_131;
      }
    }
    else
    {
      v114 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
               (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
               (HSTRING)v112[1].Reserved.Reserved1,
               v113,
               2u);
      v26 = v114;
      if ( v114 < 0 )
      {
        v115 = 1251LL;
        goto LABEL_130;
      }
    }
    v116 = (struct Windows::Foundation::Collections::IPropertySet *)hWnd;
    v117 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&StringRawBuffer);
    v114 = CSingleViewShellExperience::Reactivate(
             (CPenWorkspaceExperienceManager *)((char *)this + 40),
             (HSTRING)v117[1].Reserved.Reserved1,
             v116,
             0LL);
    v26 = v114;
    if ( v114 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
LABEL_133:
      p_StringRawBuffer = (__int64 *)&hWnd;
      goto LABEL_134;
    }
    v115 = 1254LL;
    goto LABEL_130;
  }
  CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 0);
  return PropVal;
}
