/*
 * XREFs of ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180156A44
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180153568 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004007C (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180152A7C (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a3)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rbx
  unsigned int LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v9; // r9
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v18; // [rsp+60h] [rbp+20h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+38h] BYREF

  v4 = a2;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v19, this + 26);
  HostedApplicationExperienceManager::GetContextForId((__int64)this, &v15, v4);
  v6 = v15;
  if ( v15 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_efba4ed1920bf466d8884b2adbb95df1_::_lambda_invoker_cdecl_,
                        (PVOID)v4,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(v6 + 72),
      ThreadpoolTimer);
    if ( !*(_QWORD *)(v6 + 72) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x4B6,
                    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                    v9);
      goto LABEL_5;
    }
    pftDueTime = (_FILETIME)-1200000000LL;
    SetThreadpoolTimer(*(PTP_TIMER *)(v6 + 72), &pftDueTime, 0, 0);
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v19);
    v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
    v18 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
            &v19,
            &v18);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, 1LL);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        return 0LL;
      }
      v13 = 1215LL;
    }
    else
    {
      v13 = 1213LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_15;
  }
  LastError = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B3,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
LABEL_5:
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v19);
  return LastError;
}
