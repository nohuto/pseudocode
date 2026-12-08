/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@WBI@EAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  struct IObjectArray *v3; // rcx
  RTL_SRWLOCK *v5; // r15
  unsigned int i; // r14d
  CCriticalFailureHandler *v7; // rcx
  __int64 (__fastcall *v8)(CEdgeUiManager *__hidden, struct IServiceProvider *); // rax
  int v9; // eax
  struct IObjectArray *v10; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  volatile signed __int32 *v12; // rcx
  void (*v13)(void); // rax
  CEdgeUiManager *v14; // rcx
  CEdgeUiManager *v15; // [rsp+30h] [rbp-28h] BYREF
  IServiceProvider v16; // [rsp+38h] [rbp-20h] BYREF
  void **v17; // [rsp+40h] [rbp-18h]
  __int64 v18[2]; // [rsp+48h] [rbp-10h] BYREF
  int v19; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+40h] BYREF
  struct IObjectArray *v21; // [rsp+A0h] [rbp+48h] BYREF
  volatile signed __int32 *v22; // [rsp+A8h] [rbp+50h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v21);
  if ( CallbackArray >= 0 )
  {
    v5 = this - 9;
    v16.lpVtbl = (IServiceProviderVtbl *)&CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
    v17 = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
    v18[0] = (unsigned __int64)this & -(__int64)(this != (RTL_SRWLOCK *)72);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
    v20 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v20);
    v19 = CallbackArray;
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v20 )
      {
        break;
      }
      v15 = 0LL;
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, CEdgeUiManager **))v21->lpVtbl->GetAt)(
             v21,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v15) >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(CEdgeUiManager *__hidden, struct IServiceProvider *))(*(_QWORD *)v15 + 32LL);
        if ( v8 == CEdgeUiManager::SubscribeToServices )
        {
          v9 = CEdgeUiManager::SubscribeToServices(v15, &v16);
        }
        else
        {
          v9 = v8(v15, &v16);
        }
        v19 = v9;
        CallbackArray = v9;
      }
      v22 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v10 = v21;
        GetAt = v21->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v22);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, volatile signed __int32 **))GetAt)(
               v10,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v22) >= 0 )
        {
          CallbackArray = (*(__int64 (__fastcall **)(volatile signed __int32 *, RTL_SRWLOCK *))(*(_QWORD *)v22 + 24LL))(
                            v22,
                            v5);
          v19 = CallbackArray;
        }
      }
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v7, &v19);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        CallbackArray = v19;
      }
      if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v7,
          &v19,
          L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
          1026,
          0LL);
        CallbackArray = v19;
      }
      v12 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        v13 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v12);
        }
        else if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release((__int64)v12);
        }
        else if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release((__int64)v12);
        }
        else
        {
          v13();
        }
      }
      v14 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(CEdgeUiManager *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  }
  v3 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)CallbackArray;
}
