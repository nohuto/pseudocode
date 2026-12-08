/*
 * XREFs of ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$query@UISnapAssistCallback@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$try_query@UIAppViewDataSourceAdapter@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAppViewDataSourceAdapter@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??$try_query@UIVirtualDesktopSwitcherViewHostInternal@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherViewHostInternal@@Uerr_failfast_policy@wil@@@1@XZ
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_$_ResumeCoro$1::operator()
 *     CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::Invoke
 *     CVirtualDesktopManager::SwitchContextForVDAnimation$_ResumeCoro$1
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::weak_query_policy::query(struct IWeakReference *a1, const struct _GUID *a2, void **a3)
{
  struct IWeakReferenceVtbl *lpVtbl; // rax
  HRESULT (__stdcall *Resolve)(IWeakReference *, const IID *const, IInspectable **); // rax
  int v7; // eax
  unsigned int v8; // ebx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  unsigned int Interface; // eax
  void (*Release)(void); // rax
  struct IInspectable *v13; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v13 = 0LL;
  Resolve = lpVtbl->Resolve;
  if ( (char *)Resolve == (char *)Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
  {
    v7 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
           (Microsoft::WRL::Details::WeakReferenceImpl *)a1,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v13);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(struct IWeakReference *, GUID *, struct IInspectable **))Resolve)(
           a1,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v13);
  }
  v8 = v7;
  if ( v7 < 0 )
  {
    return v8;
  }
  if ( v13 )
  {
    QueryInterface = v13->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::QueryInterface(
                    (__int64)v13,
                    (GUID *)a2,
                    a3);
    }
    else
    {
      Interface = ((__int64 (__fastcall *)(struct IInspectable *, const struct _GUID *, void **))QueryInterface)(
                    v13,
                    a2,
                    a3);
    }
    v8 = Interface;
    Release = (void (*)(void))v13->lpVtbl->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v13);
    }
    else
    {
      Release();
    }
    return v8;
  }
  return 2147943568LL;
}
