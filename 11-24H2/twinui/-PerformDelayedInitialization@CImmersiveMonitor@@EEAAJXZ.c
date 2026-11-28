/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x18005DE20
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180273010 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18000DDF0 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D470 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z @ 0x1800FB4A4 (-GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x180371F98 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int64 *v14; // [rsp+28h] [rbp-18h]
  unsigned __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+38h] BYREF
  struct IObjectArray *v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  v1 = (RTL_SRWLOCK *)((char *)this + 96);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  CallbackArray = CGITRegistrationList::GetCallbackArray(v1, &v18);
  if ( CallbackArray >= 0 )
  {
    v17 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v18->lpVtbl->GetCount)(v18, &v17);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v17 )
        break;
      v19 = 0LL;
      v4 = (CGITCookieObject *)v18;
      GetAt = v18->lpVtbl->GetAt;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v19);
      if ( (char *)GetAt == (char *)CGITCookieObject::GetInterface )
        Interface = CGITCookieObject::GetInterface(
                      v4,
                      (const struct _GUID *)i,
                      (void **)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4);
      else
        Interface = ((__int64 (__fastcall *)(CGITCookieObject *, _QWORD, GUID *, __int64 *))GetAt)(
                      v4,
                      i,
                      &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
                      v6);
      if ( Interface >= 0 )
      {
        v8 = *(__int64 (**)(void))(*(_QWORD *)v19 + 40LL);
        if ( (char *)v8 == (char *)CLayoutManager::_UpdateWorkArea )
          updated = CLayoutManager::_UpdateWorkArea(v19, (unsigned int)CLayoutManager::_UpdateWorkArea);
        else
          updated = v8();
        CallbackArray = updated;
        v16 = updated;
        v15 = i;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v10, &v16);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          CallbackArray = v16;
        }
        if ( CallbackArray < 0 && CallbackArray != -2147024882 && CallbackArray != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v10,
            &v16,
            L"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
            0x417u,
            &v15,
            v14);
          CallbackArray = v16;
        }
      }
      v11 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)CallbackArray;
}
