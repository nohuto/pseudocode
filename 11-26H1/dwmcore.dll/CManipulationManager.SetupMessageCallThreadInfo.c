/*
 * XREFs of ?SetupMessageCallThreadInfo@CManipulationManager@@IEAAJPEAUIMessageSession@@P6AJPEAXPEBXH@ZPEAUMessageCallThreadInfo@1@@Z
 * Callers:
 *     ?Initialize@CManipulationManager@@IEAAJXZ
 *     ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CManipulationManager::SetupMessageCallThreadInfo(
        CManipulationManager *this,
        struct IMessageSession *a2,
        int (*a3)(void *, const void *, int),
        struct CManipulationManager::MessageCallThreadInfo *a4)
{
  signed __int32 EndpointHost; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)a4 + 1);
  EndpointHost = CoreUICallCreateEndpointHost((__int64)a2, (__int64)a4 + 8, 0LL);
  if ( EndpointHost < 0 )
  {
    ModuleFailFastForHRESULT(EndpointHost, retaddr);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)a4 + 2);
  v9 = CoreUICallCreateEndpointHost(*(_QWORD *)(*((_QWORD *)this + 2) + 5720LL), 0LL, (__int64)a4 + 16);
  if ( v9 < 0 )
  {
    ModuleFailFastForHRESULT(v9, retaddr);
  }
  v10 = (*(__int64 (__fastcall **)(struct IMessageSession *, int (*)(void *, const void *, int), CManipulationManager *, struct CManipulationManager::MessageCallThreadInfo *))(*(_QWORD *)a2 + 112LL))(
          a2,
          a3,
          this,
          a4);
  if ( v10 < 0 )
  {
    ModuleFailFastForHRESULT(v10, retaddr);
  }
  return 0LL;
}
