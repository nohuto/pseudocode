/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     InputDialExperienceManager_CreateInstance
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r12
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  RTL_SRWLOCK *v13; // rcx
  __int64 (__fastcall *v14)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // rax
  unsigned int *v15; // r8
  struct IUnknown *v16; // rdx
  int v17; // eax
  HRESULT v18; // eax
  __int64 v19; // r8
  unsigned int v20; // r9d
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, void *, GUID *, ExperienceManagerUtils **); // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v24; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v25; // r8
  int v26; // eax
  ExperienceManagerUtils *v27; // rax
  void *v28; // rcx
  InputDialCommon::InputDialDeviceObserver *v29; // rcx
  __int64 v30; // r9
  ExperienceManagerUtils *v31; // rcx
  ExperienceManagerUtils *v32[2]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER v33; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v34; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  HSTRING string; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    294,
    "RuntimeClassInitialize");
  v4 = (char *)this + 376;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 47, (__int64)a2);
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.InputDial", 0x2Au, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
  }
  v6 = string;
  v34 = 0LL;
  v7 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v33, &v34);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         (HSTRING *)this + 15,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v34,
         v6);
  if ( v8 < 0 )
  {
    v9 = 302LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 336);
  if ( v8 < 0 )
  {
    v9 = 306LL;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 42) + 32LL))(
         *((_QWORD *)this + 42),
         (char *)this + 40,
         (char *)this + 344);
  if ( v8 < 0 )
  {
    v9 = 308LL;
    goto LABEL_7;
  }
  v12 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 44);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 352);
  if ( v8 < 0 )
  {
    v9 = 317LL;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, char *))(**((_QWORD **)this + 44) + 24LL))(
         *((_QWORD *)this + 44),
         &unk_180417028,
         3LL,
         (char *)this + 48,
         (char *)this + 360);
  if ( v8 < 0 )
  {
    v9 = 318LL;
    goto LABEL_7;
  }
  v8 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v8 < 0 )
  {
    v9 = 320LL;
    goto LABEL_7;
  }
  v8 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v8 < 0 )
  {
    v9 = 322LL;
    goto LABEL_7;
  }
  v13 = (RTL_SRWLOCK *)*((_QWORD *)this + 53);
  v14 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))*((_QWORD *)v13->Ptr + 3);
  v15 = (unsigned int *)((char *)this + 440);
  v16 = (struct IUnknown *)((char *)this + 32);
  if ( v14 == CGITRegistrationList::Register )
  {
    v17 = CGITRegistrationList::Register(v13, v16, v15);
  }
  else
  {
    v17 = v14(v13, v16, v15);
  }
  v8 = v17;
  if ( v17 < 0 )
  {
    v9 = 323LL;
    goto LABEL_7;
  }
  v34 = 0LL;
  v18 = WindowsCreateStringReference(L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App", 0x2Bu, &v33, &v34);
  if ( v18 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
  }
  v8 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v34, v19, v20);
  if ( v8 < 0 )
  {
    v9 = 326LL;
    goto LABEL_7;
  }
  v32[0] = 0LL;
  v21 = *(_QWORD *)v4;
  v22 = *(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(**(_QWORD **)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v32);
  HostExperiencePriorityManipulator = v22(v21, &unk_180417018, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, v32);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v24 = 329LL;
LABEL_42:
    v30 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v32[0],
                                        (CInputDialExperienceManager *)((char *)this + 112),
                                        v25);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v24 = 330LL;
    goto LABEL_42;
  }
  v26 = InputDialMenuStateModel::CleanUpAndNotifyClients(*((InputDialMenuStateModel **)this + 49));
  if ( v26 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      334LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
  }
  v27 = (ExperienceManagerUtils *)operator new(24LL);
  v32[1] = v27;
  *(_DWORD *)v27 = 0;
  *((_QWORD *)v27 + 1) = 0LL;
  *((_QWORD *)v27 + 2) = (char *)this + 96;
  v28 = (void *)*((_QWORD *)this + 70);
  *((_QWORD *)this + 70) = v27;
  if ( v28 )
  {
    operator delete(v28, (const struct std::nothrow_t *)0x18);
  }
  v29 = (InputDialCommon::InputDialDeviceObserver *)*((_QWORD *)this + 70);
  if ( !v29 )
  {
    v8 = -2147024882;
    v30 = 2147942414LL;
    v24 = 337LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v30);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v32);
    return (unsigned int)v8;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(v29);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v24 = 339LL;
    goto LABEL_42;
  }
  v31 = v32[0];
  if ( v32[0] )
  {
    v32[0] = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
