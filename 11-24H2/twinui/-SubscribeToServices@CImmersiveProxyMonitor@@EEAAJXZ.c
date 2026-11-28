/*
 * XREFs of ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180047C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180048688 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveProxyMonitor::SubscribeToServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  unsigned int i; // r14d
  struct IObjectArray *v4; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v6; // rax
  struct IObjectArray *v7; // rbx
  HRESULT (__stdcall *v8)(IObjectArray *, UINT, const IID *const, void **); // rdi
  __int64 v9; // rcx
  struct IObjectArray *v10; // rcx
  unsigned int v12; // [rsp+70h] [rbp+40h] BYREF
  struct IObjectArray *v13; // [rsp+78h] [rbp+48h] BYREF
  __int64 v14; // [rsp+80h] [rbp+50h] BYREF
  __int64 v15; // [rsp+88h] [rbp+58h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 12, &v13);
  if ( CallbackArray >= 0 )
  {
    v12 = 0;
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v13->lpVtbl->GetCount)(v13, &v12);
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= v12 )
        break;
      v15 = 0LL;
      v4 = v13;
      GetAt = v13->lpVtbl->GetAt;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v15);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64))GetAt)(
             v4,
             i,
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             v6) >= 0 )
        CallbackArray = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v15 + 32LL))(
                          v15,
                          (unsigned __int64)&this[8] & -(__int64)(this != (RTL_SRWLOCK *)72));
      v14 = 0LL;
      if ( CallbackArray >= 0 )
      {
        v7 = v13;
        v8 = v13->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v14);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v8)(
               v7,
               i,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v14) >= 0 )
          CallbackArray = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v14 + 24LL))(v14, this - 9);
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v14);
      v9 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)CallbackArray;
}
