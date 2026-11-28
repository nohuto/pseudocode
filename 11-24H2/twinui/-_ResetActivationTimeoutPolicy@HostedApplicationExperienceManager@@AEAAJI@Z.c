/*
 * XREFs of ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18015690C
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180153568 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x180154C50 (-OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z @ 0x180155700 (-RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004007C (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A12E4 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180152A7C (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(RTL_SRWLOCK *this, int a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+10h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+20h] BYREF

  v13 = 0LL;
  wil::AcquireSRWLockExclusive(&v14, this + 26);
  HostedApplicationExperienceManager::GetContextForId((__int64)this, &v10, a2);
  v4 = v10;
  if ( v10 )
  {
    if ( *(_QWORD *)(v10 + 72) )
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v10 + 72),
        0LL);
    Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v13, (_QWORD *)(v4 + 40));
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
    if ( !v13 )
      goto LABEL_16;
    v14 = 0LL;
    v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
           &v13,
           (__int64 *)&v14);
    v7 = retaddr;
    if ( v6 >= 0 )
    {
      v6 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))v14->Ptr + 11))(v14, 0LL);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
LABEL_16:
        v5 = 0;
        goto LABEL_17;
      }
      v8 = 1243LL;
    }
    else
    {
      v8 = 1241LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      (void *)v8,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  v5 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4CB,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
