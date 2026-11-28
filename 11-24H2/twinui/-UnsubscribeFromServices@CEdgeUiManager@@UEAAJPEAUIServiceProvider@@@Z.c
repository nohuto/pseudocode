/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180047130
 * Callers:
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x180047990 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180046994 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1800BBA4C (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x1800C32A4 (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F4864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  CEdgeUiManager *v4; // rsi
  IUnknown **v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rcx
  char *v8; // rdx
  unsigned __int64 i; // rbx
  IUnknown *v10; // rcx
  unsigned __int64 j; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v13; // rcx
  HRESULT (__cdecl *v14)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = (CEdgeUiManager *)((char *)this - 24);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 24));
  v5 = (IUnknown **)((char *)this + 344);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v4);
  v7 = *((_QWORD *)this + 42);
  if ( v7 )
  {
    v8 = (char *)this + 128;
    if ( !v4 )
      v8 = 0LL;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 32LL))(v7, v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  }
  v18 = 0x400000002LL;
  v19 = 3;
  for ( i = 0LL; i < 3; ++i )
  {
    v10 = (IUnknown *)*((_QWORD *)this + *((int *)&v18 + i) + 52);
    if ( v10 )
      IUnknown_SetSite(v10, 0LL);
  }
  for ( j = 0LL; j < 0x40; j += 8LL )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)((char *)this + j + 416));
  if ( *((_DWORD *)this + 47) )
  {
    v18 = 0LL;
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, *((unsigned int *)this + 47));
      *((_DWORD *)this + 47) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( *((_DWORD *)this + 50) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 69) + 32LL))(*((_QWORD *)this + 69));
    *((_DWORD *)this + 50) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 69);
  if ( *((_DWORD *)this + 51) )
  {
    v13 = *((_QWORD *)this + 70);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 32LL))(v13);
      *((_DWORD *)this + 51) = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 70);
  if ( *((_DWORD *)this + 46) )
  {
    v18 = 0LL;
    v14 = a2->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v14)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, *((unsigned int *)this + 46));
      *((_DWORD *)this + 46) = 0;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  if ( *((_DWORD *)this + 48) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 48LL))(*((_QWORD *)this + 68));
    *((_DWORD *)this + 48) = 0;
  }
  if ( *((_DWORD *)this + 49) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 68) + 48LL))(*((_QWORD *)this + 68));
    *((_DWORD *)this + 49) = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 68);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 52) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 73) + 80LL))(*((_QWORD *)this + 73));
    *((_DWORD *)this + 52) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 73);
  if ( *((_QWORD *)this + 27) )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 74) + 456LL))(*((_QWORD *)this + 74));
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x428,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
        (const char *)(unsigned int)v15);
    *((_QWORD *)this + 27) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  v16 = *((_QWORD *)this + 75);
  if ( v16 && *((_DWORD *)this + 53) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16);
    *((_DWORD *)this + 53) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 75);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (Concurrency::details::_RefCounter **)this + 79,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 67);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  return 0LL;
}
