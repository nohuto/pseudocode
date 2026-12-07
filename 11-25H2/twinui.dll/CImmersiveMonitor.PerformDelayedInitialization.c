/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitor::PerformDelayedInitialization(CImmersiveMonitor *this)
{
  RTL_SRWLOCK *v1; // rbx
  int CallbackArray; // edi
  unsigned int i; // esi
  CGITCookieObject *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // r14
  __int64 *v6; // r9
  int Interface; // eax
  __int64 (*v8)(void); // rax
  int updated; // eax
  CCriticalFailureHandler *v10; // rcx
  __int64 v11; // rcx
  struct IObjectArray *v12; // rcx
  unsigned __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+38h] BYREF
  struct IObjectArray *v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v17 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v17);
  if ( CallbackArray >= 0 )
  {
    v16 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v16);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v16 )
      {
        break;
      }
      v18 = 0LL;
      v4 = (CGITCookieObject *)v17;
      GetAt = v17->lpVtbl->GetAt;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v18);
      if ( (char *)GetAt == (char *)CGITCookieObject::GetInterface )
      {
        Interface = CGITCookieObject::GetInterface(
                      v4,
                      (const struct _GUID *)i,
                      (void **)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4);
      }
      else
      {
        Interface = ((__int64 (__fastcall *)(CGITCookieObject *, _QWORD, GUID *, __int64 *))GetAt)(
                      v4,
                      i,
                      &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                      v6);
      }
      if ( Interface >= 0 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v18 + 40LL);
        if ( (char *)v8 == (char *)CLayoutManager::_UpdateWorkArea )
        {
          updated = CLayoutManager::_UpdateWorkArea(v18, (int)CLayoutManager::_UpdateWorkArea);
        }
        else
        {
          updated = v8();
        }
        CallbackArray = updated;
        v15 = updated;
        v14 = i;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v10, &v15);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          CallbackArray = v15;
        }
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v10,
            &v15,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            1047,
            &v14);
          CallbackArray = v15;
        }
      }
      v11 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)CallbackArray;
}
