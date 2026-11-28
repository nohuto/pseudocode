/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800337AC
 * Callers:
 *     InputDialExperienceManager_CreateInstance @ 0x1800336D0 (InputDialExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x180027930 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x180032730 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1800327F8 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180033C44 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x1800522C0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x180066A2C (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x1800FA5E0 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x180107758 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180107F0C (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r12
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  HSTRING v8; // rbx
  HRESULT v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  int v12; // ebx
  __int64 v13; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v16)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  CGITRegistrationList *v17; // rcx
  __int64 (__fastcall *v18)(CGITRegistrationList *__hidden, struct IUnknown *, unsigned int *); // rax
  unsigned int *v19; // r8
  struct IUnknown *v20; // rdx
  int v21; // eax
  HRESULT v22; // eax
  int v23; // edx
  unsigned int v24; // r8d
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, void *, GUID *, ExperienceManagerUtils **); // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v28; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v29; // r8
  int v30; // eax
  ExperienceManagerUtils *v31; // rax
  void *v32; // rcx
  InputDialCommon::InputDialDeviceObserver *v33; // rcx
  __int64 v34; // r9
  ExperienceManagerUtils *v35; // rcx
  ExperienceManagerUtils *v36[2]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING_HEADER v37; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v38; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  HSTRING string; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x126u,
    "RuntimeClassInitialize");
  v4 = (char *)this + 376;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 47, (__int64)a2);
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.InputDial", 0x2Au, &hstringHeader, &string);
  if ( v5 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
  v8 = string;
  v38 = 0LL;
  v9 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v37, &v38);
  if ( v9 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
  v12 = CSingleViewShellExperience::RuntimeClassInitialize(
          (HSTRING *)this + 15,
          (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
          a2,
          v38,
          v8);
  if ( v12 < 0 )
  {
    v13 = 302LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 336);
  if ( v12 < 0 )
  {
    v13 = 306LL;
    goto LABEL_7;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 42) + 32LL))(
          *((_QWORD *)this + 42),
          (char *)this + 40,
          (char *)this + 344);
  if ( v12 < 0 )
  {
    v13 = 308LL;
    goto LABEL_7;
  }
  v16 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 44);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v16)(
          a2,
          &SID_ImmersiveShellHookService,
          &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
          (char *)this + 352);
  if ( v12 < 0 )
  {
    v13 = 317LL;
    goto LABEL_7;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, char *))(**((_QWORD **)this + 44) + 24LL))(
          *((_QWORD *)this + 44),
          &unk_180417008,
          3LL,
          (char *)this + 48,
          (char *)this + 360);
  if ( v12 < 0 )
  {
    v13 = 318LL;
    goto LABEL_7;
  }
  v12 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v12 < 0 )
  {
    v13 = 320LL;
    goto LABEL_7;
  }
  v12 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v12 < 0 )
  {
    v13 = 322LL;
    goto LABEL_7;
  }
  v17 = (CGITRegistrationList *)*((_QWORD *)this + 53);
  v18 = *(__int64 (__fastcall **)(CGITRegistrationList *__hidden, struct IUnknown *, unsigned int *))(*(_QWORD *)v17 + 24LL);
  v19 = (unsigned int *)((char *)this + 440);
  v20 = (struct IUnknown *)((char *)this + 32);
  if ( v18 == CGITRegistrationList::Register )
    v21 = CGITRegistrationList::Register(v17, v20, v19);
  else
    v21 = v18(v17, v20, v19);
  v12 = v21;
  if ( v21 < 0 )
  {
    v13 = 323LL;
    goto LABEL_7;
  }
  v38 = 0LL;
  v22 = WindowsCreateStringReference(L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App", 0x2Bu, &v37, &v38);
  if ( v22 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
  v12 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v38);
  if ( v12 < 0 )
  {
    v13 = 326LL;
    goto LABEL_7;
  }
  v36[0] = 0LL;
  v25 = *(_QWORD *)v4;
  v26 = *(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(**(_QWORD **)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
  HostExperiencePriorityManipulator = v26(v25, &unk_180416FF8, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, v36);
  v12 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v28 = 329LL;
LABEL_42:
    v34 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v36[0],
                                        (CInputDialExperienceManager *)((char *)this + 112),
                                        v29);
  v12 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v28 = 330LL;
    goto LABEL_42;
  }
  v30 = InputDialMenuStateModel::CleanUpAndNotifyClients(*((InputDialMenuStateModel **)this + 49));
  if ( v30 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v30);
  v31 = (ExperienceManagerUtils *)operator new(0x18uLL);
  v36[1] = v31;
  *(_DWORD *)v31 = 0;
  *((_QWORD *)v31 + 1) = 0LL;
  *((_QWORD *)v31 + 2) = (char *)this + 96;
  v32 = (void *)*((_QWORD *)this + 70);
  *((_QWORD *)this + 70) = v31;
  if ( v32 )
    operator delete(v32, (const struct std::nothrow_t *)0x18);
  v33 = (InputDialCommon::InputDialDeviceObserver *)*((_QWORD *)this + 70);
  if ( !v33 )
  {
    v12 = -2147024882;
    v34 = 2147942414LL;
    v28 = 337LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v34);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
    return (unsigned int)v12;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(v33);
  v12 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v28 = 339LL;
    goto LABEL_42;
  }
  v35 = v36[0];
  if ( v36[0] )
  {
    v36[0] = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v35 + 16LL))(v35);
  }
  return 0LL;
}
