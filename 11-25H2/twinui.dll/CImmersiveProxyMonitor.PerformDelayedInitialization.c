/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::PerformDelayedInitialization(CImmersiveProxyMonitor *this)
{
  RTL_SRWLOCK *v1; // rbx
  int CallbackArray; // esi
  unsigned int i; // r14d
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  struct IObjectArray *v8; // rcx
  CCriticalFailureHandler *v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+38h] BYREF
  struct IObjectArray *v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v14);
  if ( CallbackArray >= 0 )
  {
    v13 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v14->lpVtbl->GetCount)(v14, &v13);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v13 )
      {
        break;
      }
      v15 = 0LL;
      v4 = v14;
      GetAt = v14->lpVtbl->GetAt;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v15);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v4,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             v6) >= 0 )
      {
        CallbackArray = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 40LL))(v15);
        v12 = CallbackArray;
        v10 = (CCriticalFailureHandler *)i;
        v11 = i;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure((CCriticalFailureHandler *)i, &v12);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          CallbackArray = v12;
        }
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v10,
            &v12,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            1799,
            &v11);
          CallbackArray = v12;
        }
      }
      v7 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)CallbackArray;
}
