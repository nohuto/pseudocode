/*
 * XREFs of ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPlaybackManager::UnregisterAppCrusherNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  IServiceProviderVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 57) )
  {
    lpVtbl = a2->lpVtbl;
    v6 = 0LL;
    QueryService = lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
           a2,
           &unk_18043F2D8,
           &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, *((unsigned int *)this + 57));
      *((_DWORD *)this + 57) = 0;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  }
}
