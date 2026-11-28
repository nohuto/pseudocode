/*
 * XREFs of ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180302060
 * Callers:
 *     ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803ADE40 (-InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkno.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803B1B40 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180126960 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1802F5E40 (-EnsureObject@BehaviorEngineHelper@@IEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___ @ 0x180300C38 (Windows--Internal--ComTaskPool--QueueTask__lambda_cda27e61a93913f810783a155b1f9306___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___ @ 0x180300CB8 (DirectUI--SimpleTimer--SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180300D20 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180304798 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FlowUIBase::InitializeUI(
        FlowUIBase *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  _QWORD *v6; // r12
  HWND Ancestor; // rax
  int (__fastcall *v12)(struct IPopupWindow *, GUID *, __int64 *); // rbx
  HANDLE EventW; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  HRESULT Instance; // edi
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  IUnknown_vtbl *v20; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v22; // r14
  __int64 (__fastcall *v23)(__int64, char *, char *); // rdi
  int v24; // eax
  struct IPopupWindow *v26; // [rsp+30h] [rbp-50h] BYREF
  FlowUIBase *v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h] BYREF
  __int128 v30; // [rsp+50h] [rbp-30h] BYREF
  __int64 v31; // [rsp+60h] [rbp-20h] BYREF
  __int128 v32; // [rsp+68h] [rbp-18h] BYREF

  v6 = (_QWORD *)((char *)this + 216);
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (__int64 *)this + 27,
    (__int64)a5);
  if ( *v6 )
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v6 + 160LL))(*v6, (char *)this + 392);
  *((_QWORD *)this + 30) = hWnd;
  Ancestor = GetAncestor(hWnd, 2u);
  *((_QWORD *)this + 31) = Ancestor;
  if ( !Ancestor )
    *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  *((_DWORD *)this + 64) = a3;
  v26 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
  v26 = (struct IPopupWindow *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 29) = a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  v31 = 0LL;
  v29 = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v12 = **(int (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))a4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  if ( v12(a4, &GUID_00000114_0000_0000_c000_000000000046, &v29) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, &v31) >= 0 )
  {
    *(_QWORD *)&v30 = v31;
    CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___(
      (char *)this + 408,
      hWnd,
      &v30);
  }
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 42);
  *((_QWORD *)this + 42) = EventW;
  *(_QWORD *)&v30 = hWnd;
  *((_QWORD *)&v30 + 1) = EventW;
  Windows::Internal::ComTaskPool::QueueTask__lambda_cda27e61a93913f810783a155b1f9306___(v14, 3u, v15, &v30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 40);
  Instance = CoCreateInstance(
               &CLSID_ShellTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)this + 40);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 40) + 48LL))(
                 *((_QWORD *)this + 40),
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v17 = StrToID(L"eProgressLauncher");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v17);
      v18 = StrToID(L"eProgressLauncherBlank");
      Descendent = DirectUI::Element::FindDescendent(this, v18);
      v26 = 0LL;
      *(_QWORD *)&v30 = 0LL;
      *((_QWORD *)this + 48) = Descendent;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      if ( BehaviorEngineHelper::EnsureObject((void **)&v30) >= 0
        && (*(int (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *, _QWORD, struct IPopupWindow **))(*(_QWORD *)v30 + 40LL))(
             v30,
             L"PVL",
             L"AnimationTrap",
             0LL,
             &v26) >= 0 )
      {
        (*(void (__fastcall **)(FlowUIBase *, struct IPopupWindow *))(*(_QWORD *)this + 176LL))(this, v26);
      }
      v27 = this;
      if ( (int)DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___((__int64)this + 344, &v27) >= 0 )
      {
        *((float *)this + 90) = (*(float (__fastcall **)(FlowUIBase *))(*(_QWORD *)this + 408LL))(this);
        DirectUI::SimpleTimer::DelayedStart((FlowUIBase *)((char *)this + 344), *((float *)this + 90));
      }
      v20 = a6->__vftable;
      v28 = 0LL;
      QueryInterface = v20->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
             a6,
             &GUID_b9b939fe_429a_45a0_8934_247a0c66348f,
             &v28) >= 0 )
      {
        LODWORD(v27) = 0;
        v32 = 0LL;
        Instance = (*(__int64 (__fastcall **)(__int64, FlowUIBase **, __int128 *))(*(_QWORD *)v28 + 32LL))(
                     v28,
                     &v27,
                     &v32);
        if ( Instance >= 0 )
        {
          if ( (_DWORD)v27 == 1 )
          {
            (*(void (__fastcall **)(FlowUIBase *, __int64, __int128 *))(*(_QWORD *)this + 384LL))(this, 1LL, &v32);
          }
          else
          {
            v22 = *v6;
            if ( !*v6
              || (v23 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v22 + 24LL),
                  CoTaskMemFree(*((LPVOID *)this + 33)),
                  Instance = v23(v22, (char *)this + 328, (char *)this + 264),
                  Instance >= 0) )
            {
              v24 = (*(__int64 (__fastcall **)(FlowUIBase *, struct IUnknown *))(*(_QWORD *)this + 400LL))(this, a6);
              Instance = v24;
              if ( *((_DWORD *)this + 74) && v24 >= 0 )
                FlowUIBase::_InitializeRunningShares(this);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v30);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  return (unsigned int)Instance;
}
