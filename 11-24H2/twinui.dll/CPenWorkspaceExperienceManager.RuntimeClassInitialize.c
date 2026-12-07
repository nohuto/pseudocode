/*
 * XREFs of ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@VCPenWorkspaceExperienceManager@@PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@6783@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@@01@PEAVCPenWorkspaceExperienceManager@@P83@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@5678@@Z@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@VCPenWorkspaceExperienceManager@@PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUIInspectable@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVCPenWorkspaceExperienceManager@@P83@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CPenWorkspaceExperienceManager::RuntimeClassInitialize(
        CPenWorkspaceExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING *v4; // rdi
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v11; // r8
  int HostExperiencePriorityManipulator; // eax
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // r9d
  int v16; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  int v19; // eax
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v21; // eax
  int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v24)(_QWORD, GUID *, char *); // rsi
  int v25; // eax
  HRESULT (__cdecl *v26)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v27; // eax
  HRESULT (__cdecl *v28)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v29; // eax
  HRESULT (__cdecl *v30)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  HSTRING v34; // rsi
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, HSTRING, _QWORD); // rdi
  int v37; // eax
  _QWORD *v38; // rsi
  __int64 (__fastcall ***v39)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v40)(_QWORD, GUID *, char *); // rdi
  int v41; // eax
  __int64 v42; // rbx
  int v43; // eax
  unsigned int v44; // edi
  PVOID Reserved1; // rdi
  int v46; // eax
  unsigned int v47; // esi
  int v48; // eax
  __int64 v49; // rdi
  int (__fastcall *v50)(__int64, GUID *, GUID *, __int64 *); // rbx
  __int64 *v51; // rax
  _QWORD *v52; // rsi
  __int64 v53; // rbx
  int (__fastcall *v54)(__int64, GUID *, char *); // rdi
  int v55; // eax
  int v56; // eax
  __int64 (__fastcall ***v57)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-59h] BYREF
  __int64 v58; // [rsp+38h] [rbp-51h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-49h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+48h] [rbp-41h] BYREF
  __int64 v61[2]; // [rsp+50h] [rbp-39h] BYREF
  char v62; // [rsp+60h] [rbp-29h]
  HSTRING_HEADER v63; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v64; // [rsp+88h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v61[1] = (__int64)this;
  v62 = 1;
  v4 = (HSTRING *)((char *)this + 144);
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.PenWorkspace", 0x2Du, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
  }
  v6 = string;
  v64 = 0LL;
  v7 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v63, &v64);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v64,
         v6);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 17,
                                        v11);
  v9 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      528LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403CD8);
  v16 = CSingleViewShellExperience::AddTestAumid(
          (CSingleViewShellExperience *)v4,
          (HSTRING)v13[1].Reserved.Reserved1,
          v14,
          v15);
  v9 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      529LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 456);
  v9 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      533LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 57) + 32LL))(
          *((_QWORD *)this + 57),
          ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
          (char *)this + 464);
  v9 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      535LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  v57 = 0LL;
  v20 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
  v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))v20)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v57);
  v9 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      538LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  v22 = (*v57)[3](v57, (GUID *)(((unsigned __int64)this + 56) & -(__int64)(this != 0LL)), (char *)this + 584);
  v9 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      539LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v57;
  v24 = **v57;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 72);
  v25 = v24(v23, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 576);
  v9 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      540LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  v26 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v26)(
          a2,
          &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8,
          &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8,
          (char *)this + 512);
  v9 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      542LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v9;
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 14, (__int64)this);
  v62 = 0;
  qword_1804D1530 = this;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 70, (__int64)a2);
  v28 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 77);
  v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v28)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 616);
  v9 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      550LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
    return v9;
  }
  v58 = 0LL;
  v30 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
  v31 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v30)(
          a2,
          &unk_180432578,
          &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
          &v58);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      553LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v31);
  }
  if ( v58 )
  {
    v59 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
      1u,
      v32,
      v33);
    pulDeviceFamily[0] = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
    if ( pulDeviceFamily[0] == 3 || pulDeviceFamily[0] == 9 )
    {
      v64 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v63,
        L"Windows.Internal.ShellExperience.SearchApp",
        0x2Bu,
        0x2Au);
      v34 = v64;
      v64 = 0LL;
    }
    else
    {
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.Cortana",
        0x29u,
        0x28u);
      v34 = string;
      string = 0LL;
    }
    v35 = v58;
    v36 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v58 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
    v37 = v36(v35, v34, &v59);
    v9 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        570LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v37);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
      return v9;
    }
    v38 = (_QWORD *)((char *)this + 632);
    v39 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v59;
    v40 = **v59;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
    v41 = v40(v39, &GUID_cc9f58c7_f178_47ce_b78c_6c5f88e13931, (char *)this + 632);
    v9 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        571LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v41);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
      return v9;
    }
    v63.Reserved.Reserved1 = CPenWorkspaceExperienceManager::OnCortanaShown;
    *(_DWORD *)&v63.Reserved.Reserved2[8] = 0;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,CPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
      (__int64 *)pulDeviceFamily,
      (__int64)this,
      (__int128 *)&v63);
    v42 = *(_QWORD *)pulDeviceFamily;
    v43 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v38 + 184LL))(
            *v38,
            *(_QWORD *)pulDeviceFamily,
            (char *)this + 640);
    v44 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v43);
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
      return v44;
    }
    v63.Reserved.Reserved1 = CPenWorkspaceExperienceManager::OnCortanaHidden;
    *(_DWORD *)&v63.Reserved.Reserved2[8] = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)&v63.Reserved.Reserved1;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,CPenWorkspaceExperienceManager,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *>(
      (__int64 *)&v63,
      (__int64)this,
      (__int128 *)&hstringHeader);
    Reserved1 = v63.Reserved.Reserved1;
    v46 = (*(__int64 (__fastcall **)(_QWORD, PVOID, char *))(*(_QWORD *)*v38 + 200LL))(
            *v38,
            v63.Reserved.Reserved1,
            (char *)this + 648);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        577LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v46);
      if ( Reserved1 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
      }
      if ( v42 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
      return v47;
    }
    if ( Reserved1 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Reserved1 + 16LL))(Reserved1);
    }
    if ( v42 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
  }
  v48 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v9 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v48);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
    return v9;
  }
  v61[0] = 0LL;
  v49 = *((_QWORD *)this + 74);
  v50 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v49 + 24LL);
  v51 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(v61);
  if ( v50(v49, &CLSID_PenMenuSystemTrayManager, &GUID_00000000_0000_0000_c000_000000000046, v51) >= 0 )
  {
    v52 = (_QWORD *)((char *)this + 672);
    v53 = v61[0];
    v54 = **(int (__fastcall ***)(__int64, GUID *, char *))v61[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 84);
    if ( v54(v53, &GUID_caf82023_17f0_4274_807c_4bbd54d74b14, (char *)this + 672) >= 0 )
    {
      v55 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v52 + 32LL))(
              *v52,
              ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
      v9 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          587LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v55);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v61);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
        return v9;
      }
      v56 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v52 + 24LL))(*v52, 0LL);
      if ( v56 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          588LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v56);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v61);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
  return 0LL;
}
