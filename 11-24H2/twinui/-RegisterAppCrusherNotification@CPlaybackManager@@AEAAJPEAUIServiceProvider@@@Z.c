/*
 * XREFs of ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18010B35C
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180039510 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPlaybackManager::RegisterAppCrusherNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ebx
  char *v3; // rsi
  IServiceProvider_vtbl *v6; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (char *)this + 228;
  if ( !*((_DWORD *)this + 57) )
  {
    v6 = a2->__vftable;
    v9 = 0LL;
    QueryService = v6->QueryService;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    v2 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
           a2,
           &unk_18043F278,
           &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
           &v9);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v9 + 64LL))(
             v9,
             ((unsigned __int64)this + 144) & -(__int64)(this != 0LL),
             v3);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  return (unsigned int)v2;
}
