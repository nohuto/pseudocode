/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800D7CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::SubscribeToServices(
        CImmersiveMonitorNotificationServiceProxy *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v8);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v8 + 24LL))(
           v8,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveMonitorNotificationServiceProxy *)72),
           (char *)this + 144);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}
