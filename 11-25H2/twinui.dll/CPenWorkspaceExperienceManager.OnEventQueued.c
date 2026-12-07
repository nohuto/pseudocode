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
 *     ?destroy@?$__func@V_lambda_4c276c4b99c48eaf33935b610f47434b_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?GetIsAppInstalling@CPenWorkspaceExperienceManager@@AEAAJPEBGAEA_N@Z
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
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
 *     _lambda_0f761f643855123133a9a2a2ec663465_::_lambda_0f761f643855123133a9a2a2ec663465_
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___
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
  HSTRING_HEADER *v31; // rax
  HSTRING v32; // r8
  HSTRING_HEADER *v33; // rax
  HSTRING v34; // r8
  __int64 v35; // rdx
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  HSTRING_HEADER *v38; // rax
  HSTRING v39; // r8
  HSTRING_HEADER *v40; // rax
  HSTRING v41; // r8
  HSTRING_HEADER *v42; // rax
  HSTRING v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  HSTRING_HEADER *v47; // rax
  HSTRING v48; // r8
  __int64 v49; // rcx
  HSTRING_HEADER *v50; // rax
  HSTRING v51; // r8
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  int LockAppHost; // eax
  __int64 v56; // rdx
  HWND v57; // rbx
  __int64 (__fastcall *v58)(HWND, GUID *, HSTRING *); // rdi
  HSTRING_HEADER *v59; // rax
  HSTRING v60; // r8
  HSTRING_HEADER *v61; // rax
  HSTRING v62; // r8
  int v63; // eax
  int v64; // eax
  __int64 v65; // rdx
  HSTRING_HEADER *v66; // rax
  HSTRING v67; // r8
  int v68; // eax
  HSTRING_HEADER *v69; // rax
  HSTRING v70; // r8
  HSTRING v71; // rbx
  int v72; // ebx
  int v73; // eax
  const unsigned __int16 *v74; // rax
  int v75; // eax
  int v76; // eax
  HSTRING_HEADER *v77; // rax
  HSTRING v78; // r8
  __int64 v79; // r8
  __int64 v80; // r9
  HSTRING_HEADER *v81; // rax
  HSTRING v82; // r8
  HSTRING_HEADER *v83; // rax
  HSTRING v84; // r8
  __int64 v85; // r8
  __int64 v86; // r9
  HSTRING_HEADER *v87; // rax
  HSTRING v88; // r8
  HSTRING_HEADER *v89; // rax
  HSTRING v90; // r8
  HSTRING_HEADER *v91; // rax
  HSTRING v92; // r8
  unsigned __int16 *v93; // rdi
  HSTRING_HEADER *v94; // rax
  HSTRING v95; // r8
  wchar_t *v96; // r15
  CPenWorkspaceExperienceManager *v97; // rsi
  int IsAppInstalling; // eax
  __int64 *v99; // rax
  int v100; // eax
  __int64 *v101; // rax
  __int64 *v102; // rbx
  _QWORD *v103; // rax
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
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  struct Windows::Foundation::IPropertyValue *StringRawBuffer; // [rsp+40h] [rbp-39h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-31h] BYREF
  std::_Ref_count_base *v122; // [rsp+50h] [rbp-29h]
  __int64 v123; // [rsp+58h] [rbp-21h] BYREF
  std::_Ref_count_base *v124; // [rsp+60h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-11h] BYREF
  __int64 v126; // [rsp+80h] [rbp+7h]
  HSTRING_HEADER v127; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v7 > 5u )
  {
    StringRawBuffer = (struct Windows::Foundation::IPropertyValue *)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v7,
      byte_1804679C3,
      0LL,
      v8,
      (const WCHAR **)&StringRawBuffer);
  }
  PropVal = 0;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403E18);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v10[1].Reserved.Reserved1,
                        v11) )
  {
    StringRawBuffer = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&StringRawBuffer);
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &hstringHeader,
                           (const WCHAR **)off_180403E20)[1].Reserved.Reserved1;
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
LABEL_132:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_StringRawBuffer);
    return PropVal;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403E10);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v17[1].Reserved.Reserved1,
                       v18) )
  {
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DC8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v19[1].Reserved.Reserved1,
                          v20) )
    {
      CPenWorkspaceExperienceManager::DestroyExperienceView((CPenWorkspaceExperienceManager *)((char *)this - 104));
      return PropVal;
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DD0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v21[1].Reserved.Reserved1,
                          v22) )
    {
      StringRawBuffer = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&StringRawBuffer);
      v23 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180403DD8)[1].Reserved.Reserved1;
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
        1155LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
      p_hWnd = (__int64 *)&StringRawBuffer;
      goto LABEL_28;
    }
    v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403DF0);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v29[1].Reserved.Reserved1,
                          v30)
      || (v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180403DF8),
          !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v31[1].Reserved.Reserved1,
                           v32)) )
    {
      CPenWorkspaceExperienceManager::SetBorderAccent((CPenWorkspaceExperienceManager *)((char *)this - 104));
      return PropVal;
    }
    v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D60);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v33[1].Reserved.Reserved1,
                          v34) )
    {
      v26 = CPenWorkspaceExperienceManager::ShowRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v35 = 1169LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v26);
      return (unsigned int)v26;
    }
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D68);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v36[1].Reserved.Reserved1,
                          v37) )
    {
      v26 = CPenWorkspaceExperienceManager::HideRemember((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v35 = 1173LL;
      goto LABEL_37;
    }
    v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D70);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v38[1].Reserved.Reserved1,
                          v39) )
    {
      v26 = CPenWorkspaceExperienceManager::SizeWindowForHome((POINT *)this - 13);
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v35 = 1177LL;
      goto LABEL_37;
    }
    v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D78);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v40[1].Reserved.Reserved1,
                          v41) )
    {
      v26 = CPenWorkspaceExperienceManager::ShowExperienceView((Concurrency::details::_CancellationTokenState **)this - 13);
      if ( v26 >= 0 )
      {
        return PropVal;
      }
      v35 = 1182LL;
      goto LABEL_37;
    }
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D80);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v42[1].Reserved.Reserved1,
                          v43) )
    {
      v26 = CPenWorkspaceExperienceManager::CloseUI(
              (Concurrency::details::_CancellationTokenState **)this - 13,
              v44,
              v45,
              v46);
      if ( v26 >= 0 )
      {
        return (unsigned int)v26;
      }
      v35 = 1186LL;
      goto LABEL_37;
    }
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D88);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v47[1].Reserved.Reserved1,
                          v48) )
    {
      v49 = *((_QWORD *)this + 51);
      if ( v49 )
      {
        return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v49 + 72LL))(v49);
      }
      v26 = -2147418113;
      v35 = 1190LL;
      goto LABEL_37;
    }
    v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D90);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v50[1].Reserved.Reserved1,
                          v51) )
    {
      if ( !*((_BYTE *)this + 344) )
      {
        return PropVal;
      }
      hWnd = 0LL;
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      LockAppHost = GetLockAppHost((struct ILockAppHost **)&hWnd, v52, v53, v54);
      v26 = LockAppHost;
      if ( LockAppHost >= 0 )
      {
        v57 = hWnd;
        v58 = **(__int64 (__fastcall ***)(HWND, GUID *, HSTRING *))hWnd;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        LockAppHost = v58(v57, &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791, &string);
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
          v56 = 1202LL;
        }
        else
        {
          v56 = 1201LL;
        }
      }
      else
      {
        v56 = 1200LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v56,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)LockAppHost);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hWnd);
      return (unsigned int)v26;
    }
    v59 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D98);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v59[1].Reserved.Reserved1,
                          v60) )
    {
      v26 = CPenWorkspaceExperienceManager::BringToForeground((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v26 >= 0 )
      {
        return PropVal;
      }
      v35 = 1207LL;
      goto LABEL_37;
    }
    v61 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D10);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v61[1].Reserved.Reserved1,
                          v62) )
    {
      v63 = CPenWorkspaceExperienceManager::LaunchCustomSketchApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v63 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1211LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v63);
      }
      v64 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v64 >= 0 )
      {
        return PropVal;
      }
      v65 = 1212LL;
      goto LABEL_77;
    }
    v66 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D30);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v66[1].Reserved.Reserved1,
                          v67) )
    {
      v68 = CPenWorkspaceExperienceManager::LaunchInkGrabApp((CPenWorkspaceExperienceManager *)((char *)this - 104));
      if ( v68 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1216LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v68);
      }
      v64 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v64 >= 0 )
      {
        return PropVal;
      }
      v65 = 1217LL;
LABEL_77:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v65,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v64);
      return PropVal;
    }
    v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D38);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v69[1].Reserved.Reserved1,
                          v70) )
    {
      hWnd = (HWND)a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hWnd);
      WindowsDeleteString(0LL);
      string = 0LL;
      v71 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &hstringHeader,
                       (const WCHAR **)off_180403D40)[1].Reserved.Reserved1;
      string = 0LL;
      StringRawBuffer = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      v72 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&hWnd,
              v71,
              &StringRawBuffer);
      if ( v72 >= 0 )
      {
        v73 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)StringRawBuffer, (__int64)&string);
        v72 = v73;
        if ( v73 >= 0 )
        {
          v72 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v73);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      if ( v72 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1223LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v72);
      }
      v74 = WindowsGetStringRawBuffer(string, 0LL);
      v75 = CPenWorkspaceExperienceManager::LaunchScreenSketchApp(
              (CPenWorkspaceExperienceManager *)((char *)this - 104),
              v74);
      if ( v75 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1224LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v75);
      }
      v76 = CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 1);
      if ( v76 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1225LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v76);
      }
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_131;
    }
    v77 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D50);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v77[1].Reserved.Reserved1,
                         v78) )
    {
      v81 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v127, (const WCHAR **)off_180403D18);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v81[1].Reserved.Reserved1,
                           v82) )
      {
        v83 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403D58);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v83[1].Reserved.Reserved1,
                             v84) )
        {
          v87 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v127, (const WCHAR **)off_180403D20);
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               a3,
                               (HSTRING)v87[1].Reserved.Reserved1,
                               v88) )
          {
            v89 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180403D28);
            if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                  a3,
                                  (HSTRING)v89[1].Reserved.Reserved1,
                                  v90) )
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
          v85,
          v86);
        v91 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403D20);
        v93 = L"9n318r854rhh";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v91[1].Reserved.Reserved1,
                             v92) )
        {
          v93 = L"9MSPC6MP8FM4";
        }
        v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_180403D20);
        v96 = L"JournalInstallStatusChanged";
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a3,
                             (HSTRING)v94[1].Reserved.Reserved1,
                             v95) )
        {
          v96 = L"WhiteboardInstallStatusChanged";
        }
        string = (HSTRING)v96;
        v118 = 0;
        v97 = (CPenWorkspaceExperienceManager *)((char *)this - 104);
        IsAppInstalling = CPenWorkspaceExperienceManager::GetIsAppInstalling(v97, v93, &v118);
        if ( IsAppInstalling < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1260LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
            (const char *)(unsigned int)IsAppInstalling);
        }
        if ( v118 )
        {
          return 0LL;
        }
        StringRawBuffer = 0LL;
        hWnd = (HWND)&StringRawBuffer;
        v99 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&hWnd);
        v100 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>((__int64)v97, v99);
        v26 = v100;
        if ( v100 >= 0 )
        {
          v101 = CPenWorkspaceExperienceManager::InstallApp(v97, (__int64 *)&v127, v93, v96);
          v102 = (__int64 *)Concurrency::create_task<void>(&v123, v101);
          v103 = lambda_0f761f643855123133a9a2a2ec663465_::_lambda_0f761f643855123133a9a2a2ec663465_(
                   &hstringHeader,
                   (__int64)v97,
                   (__int64 *)&StringRawBuffer,
                   &string);
          Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___(v102, (__int64 *)&hWnd, v103);
          if ( v122 )
          {
            std::_Ref_count_base::_Decref(v122);
          }
          wistd::__function::__func<_lambda_4c276c4b99c48eaf33935b610f47434b_,long (unsigned long)>::destroy((__int64)&hstringHeader);
          if ( v124 )
          {
            std::_Ref_count_base::_Decref(v124);
          }
          if ( *(_QWORD *)&v127.Reserved.Reserved2[8] )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v127.Reserved.Reserved2[8]);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&StringRawBuffer);
          return PropVal;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1267LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v100);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&StringRawBuffer);
        return (unsigned int)v26;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v79,
      v80);
    v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D18);
    v106 = L"9n318r854rhh";
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v104[1].Reserved.Reserved1,
                         v105) )
    {
      v106 = L"9MSPC6MP8FM4";
    }
    v107 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D18);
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
    v126 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v110 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
             v126,
             (__int64 *)&hWnd);
    v26 = v110;
    if ( v110 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1235LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v110);
LABEL_129:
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
        1239LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v111);
    }
    v112 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D48);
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
        v115 = 1242LL;
LABEL_128:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v115,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v114);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        goto LABEL_129;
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
        v115 = 1246LL;
        goto LABEL_128;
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
LABEL_131:
      p_StringRawBuffer = (__int64 *)&hWnd;
      goto LABEL_132;
    }
    v115 = 1249LL;
    goto LABEL_128;
  }
  CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 104), 0);
  return PropVal;
}
