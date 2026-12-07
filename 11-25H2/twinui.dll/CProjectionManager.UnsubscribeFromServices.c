/*
 * XREFs of ?UnsubscribeFromServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectionManager::UnsubscribeFromServices(CProjectionManager *this, struct IServiceProvider *a2)
{
  IServiceProviderVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  IServiceProviderVtbl *v6; // rax
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 48) )
  {
    lpVtbl = a2->lpVtbl;
    v9 = 0LL;
    QueryService = lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 48));
    }
    *((_DWORD *)this + 48) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  if ( *((_DWORD *)this + 49) )
  {
    v6 = a2->lpVtbl;
    v9 = 0LL;
    v7 = v6->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v7)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 49));
    }
    *((_DWORD *)this + 49) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 27);
  return 0LL;
}
