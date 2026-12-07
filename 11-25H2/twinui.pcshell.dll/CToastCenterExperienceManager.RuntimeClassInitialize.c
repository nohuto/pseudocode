/*
 * XREFs of ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCToastCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Register@UIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCToastCenterExperienceManager@@@SmartCookie@@QEAAJPEAUIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCToastCenterExperienceManager@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59977048@@@details@wil@@QEAA_NXZ
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CToastCenterExperienceManager@@UEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SubscribeToShellReadyWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CToastCenterExperienceManager::RuntimeClassInitialize(
        CToastCenterExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r12
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING v11; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  HRESULT (__cdecl *v31)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  HRESULT (__cdecl *v40)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, char *); // rsi
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  HRESULT (__cdecl *v51)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v52; // rdi
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  HRESULT (__cdecl *v65)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  int ready; // eax
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v74; // r8
  int HostExperiencePriorityManipulator; // eax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  HSTRING_HEADER *v79; // rax
  __int64 v80; // r8
  unsigned int v81; // r9d
  int v82; // eax
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r9
  __int64 v86; // rcx
  __int64 v87; // [rsp+30h] [rbp-29h] BYREF
  __int64 v88; // [rsp+38h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-19h] BYREF
  HSTRING string; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER v91; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v92; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = (CToastCenterExperienceManager *)((char *)this + 104);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59977048>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59977048>::GetImpl'::`2'::impl) )
  {
    string = 0LL;
    v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.ToastCenter", 0x2Cu, &hstringHeader, &string);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    }
    v6 = string;
    v92 = 0LL;
    v7 = WindowsCreateStringReference(
           L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!FullTrustApp",
           0x40u,
           &v91,
           &v92);
    if ( v7 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    }
    v8 = CSingleViewShellExperience::RuntimeClassInitialize(
           v4,
           (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2,
           v92,
           v6);
    if ( (v8 & 0x80000000) != 0 )
    {
      v9 = 325LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)v8);
      return v8;
    }
  }
  else
  {
    v92 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v91,
      L"Windows.Internal.ShellExperience.ToastCenter",
      0x2Du,
      0x2Cu);
    v11 = v92;
    string = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v8 = CSingleViewShellExperience::RuntimeClassInitialize(
           v4,
           (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           a2,
           string,
           v11);
    if ( (v8 & 0x80000000) != 0 )
    {
      v9 = 329LL;
      goto LABEL_8;
    }
  }
  hstringHeader.Reserved.Reserved1 = this;
  hstringHeader.Reserved.Reserved2[8] = 1;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 416);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      337LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v14, v15, v16);
    return v8;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 52) + 32LL))(
          *((_QWORD *)this + 52),
          ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
          (char *)this + 424);
  v8 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      338LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v18, v19, v20);
    return v8;
  }
  v21 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
  v22 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v21)(
          a2,
          &SID_InputHostLayout,
          &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
          (char *)this + 432);
  v8 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      340LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v24, v25, v26);
    return v8;
  }
  v27 = SmartCookie::Register<IInputHostLayout,long (IInputHostLayout::*)(IInputHostLayoutChanges *,unsigned long *),long (IInputHostLayout::*)(unsigned long),CToastCenterExperienceManager *>(
          (__int64)this + 440,
          *((_QWORD *)this + 54),
          v23);
  v8 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v28, v29, v30);
    return v8;
  }
  v31 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
  v32 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v31)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          (char *)this + 632);
  v8 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v32);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v33, v34, v35);
    return v8;
  }
  v36 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 79) + 24LL))(
          *((_QWORD *)this + 79),
          ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
          (char *)this + 576);
  v8 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      345LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v36);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v37, v38, v39);
    return v8;
  }
  v87 = 0LL;
  v40 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  v41 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v40)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          &v87);
  v8 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v42, v43, v44);
    return v8;
  }
  v45 = v87;
  v46 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v87 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 80);
  v47 = v46(v45, (char *)this + 640);
  v8 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      351LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v47);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v48, v49, v50);
    return v8;
  }
  v51 = a2->lpVtbl->QueryService;
  v52 = (_QWORD *)((char *)this + 624);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 78);
  v53 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v51)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          (char *)this + 624);
  v8 = v53;
  if ( v53 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v53);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v54, v55, v56);
    return v8;
  }
  v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v52 + 24LL))(
          *v52,
          0LL,
          ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
          (char *)this + 568);
  v8 = v57;
  if ( v57 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v57);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v58, v59, v60);
    return v8;
  }
  v61 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v52 + 24LL))(
          *v52,
          26LL,
          ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
          (char *)this + 572);
  v8 = v61;
  if ( v61 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v61);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v62, v63, v64);
    return v8;
  }
  v88 = 0LL;
  v65 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
  v66 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v65)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 656);
  v8 = v66;
  if ( v66 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v67, v68, v69);
    return v8;
  }
  ready = CToastCenterExperienceManager::SubscribeToShellReadyWnf((PWNF_USER_SUBSCRIPTION *)this);
  v8 = ready;
  if ( ready < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      363LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)ready);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v71, v72, v73);
    return v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 12,
                                        v74);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      365LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v76, v77, v78);
    return v8;
  }
  v79 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v91, (const WCHAR **)&off_1807D7F58);
  v82 = CSingleViewShellExperience::AddTestAumid(v4, (HSTRING)v79[1].Reserved.Reserved1, v80, v81);
  v8 = v82;
  if ( v82 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      367LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v82);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v83, v84, v85);
    return v8;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 77, (__int64)a2);
  *((_BYTE *)this + 412) = IsShellLauncherEnabledForCurrentUser(v86);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v87);
  return 0LL;
}
