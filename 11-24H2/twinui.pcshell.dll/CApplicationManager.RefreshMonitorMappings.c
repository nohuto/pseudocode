/*
 * XREFs of ?RefreshMonitorMappings@CApplicationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshWindowToMonitorMapping@CClassicWindowManager@@UEAAXPEAUIImmersiveShellHookService@@@Z
 *     ?Set@CImmersiveWindowManager@@UEAAXW4WINDOW_PRESENTED_OVERRIDE@@W4SESSION_IDLE_STATE@@PEAUIImmersiveMonitor@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1e074cd5997424a950e43daab6bcbaaf_::operator()
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CApplicationManager::RefreshMonitorMappings(CApplicationManager *this)
{
  __int64 (__fastcall *v2)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v3; // r8
  RTL_SRWLOCK *v4; // rcx
  HRESULT v5; // r12d
  IUnknown *v6; // rcx
  void *v7; // rcx
  int v9; // edi
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 i; // rdi
  CEnumerableObjectCollection *v13; // rcx
  __int64 (__fastcall *v14)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rax
  CClassicWindowManager *v15; // rcx
  void (__fastcall *v16)(CClassicWindowManager *, struct IImmersiveShellHookService *); // rax
  void *v17; // rcx
  unsigned int j; // r15d
  __int64 v19; // rsi
  int (__fastcall *v20)(__int64, _QWORD, IUnknown **); // rdi
  PSRWLOCK v21; // rdi
  PVOID Ptr; // rcx
  bool v23; // zf
  __int64 (__fastcall *v24)(__int64, int, unsigned int, __int64); // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  IUnknown *v27; // rcx
  int v28; // [rsp+38h] [rbp-20h] BYREF
  __int64 v29[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp+48h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp+50h] BYREF
  void *v32; // [rsp+B0h] [rbp+58h] BYREF
  void *ppvOut; // [rsp+B8h] [rbp+60h] BYREF

  v30 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  v30 = 2;
  v2 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this - 13) + 32LL);
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
  v4 = (RTL_SRWLOCK *)((char *)this - 104);
  if ( v2 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)v3);
  }
  else
  {
    v2(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)v3);
  }
  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &ppvOut);
  v6 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
  }
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v9 = *((_DWORD *)this + 202);
    v10 = *((_QWORD *)this + 51);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v28 = v9;
    v29[0] = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v29);
    v11 = *((_QWORD *)this + 61);
    for ( i = 0LL; i < v11; ++i )
    {
      if ( !lambda_1e074cd5997424a950e43daab6bcbaaf_::operator()(
              (__int64)&v28,
              *(__int64 **)(*((_QWORD *)this + 60) + 8 * i)) )
      {
        break;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v13 = (CEnumerableObjectCollection *)*((_QWORD *)this + 53);
    v14 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
    if ( v14 == CEnumerableObjectCollection::GetAt )
    {
      CEnumerableObjectCollection::GetAt(v13, 0, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee, &v32);
    }
    else
    {
      v14(v13, 0, &GUID_af7f312d_0a79_47c9_9bb6_8bd386c0ffee, &v32);
    }
    v30 = 0;
    if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 51) + 32LL))(*((_QWORD *)this + 51), &v30) >= 0 )
    {
      for ( j = 0; j < v30; ++j )
      {
        punk = 0LL;
        v19 = *((_QWORD *)this + 51);
        v20 = *(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v19 + 40LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        if ( v20(v19, j, &punk) >= 0 )
        {
          v21 = CApplicationManagerUtility::g_pIAMGlobals;
          Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
          if ( Ptr )
          {
            v23 = *((_DWORD *)CApplicationManagerUtility::g_pIAMGlobals[1].Ptr + (_QWORD)Ptr - 1) == 1;
          }
          else if ( LODWORD(CApplicationManagerUtility::g_pIAMGlobals[5].Ptr)
                 && (unsigned int)SHIsSameObject(
                                    punk,
                                    (struct IUnknown *)CApplicationManagerUtility::g_pIAMGlobals[6].Ptr) )
          {
            v23 = LODWORD(v21[5].Ptr) == 1;
          }
          else
          {
            v23 = HIDWORD(v21[5].Ptr) == 1;
          }
          v24 = *(__int64 (__fastcall **)(__int64, int, unsigned int, __int64))(*(_QWORD *)v32 + 24LL);
          v25 = *((unsigned int *)this + 202);
          v26 = (unsigned int)v23 + 1;
          if ( v24 == CImmersiveWindowManager::Set )
          {
            CImmersiveWindowManager::Set((__int64)v32, v26, v25, (__int64)punk);
          }
          else
          {
            v24((__int64)v32, v26, v25, (__int64)punk);
          }
        }
        v27 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v27->lpVtbl->Release)(v27);
        }
      }
    }
    v15 = (CClassicWindowManager *)*((_QWORD *)this + 48);
    if ( v15 )
    {
      v16 = *(void (__fastcall **)(CClassicWindowManager *, struct IImmersiveShellHookService *))(*(_QWORD *)v15 + 40LL);
      if ( v16 == CClassicWindowManager::RefreshWindowToMonitorMapping )
      {
        CClassicWindowManager::RefreshWindowToMonitorMapping(v15, (struct IImmersiveShellHookService *)ppvOut);
      }
      else
      {
        v16(v15, (struct IImmersiveShellHookService *)ppvOut);
      }
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v17 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v7 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
