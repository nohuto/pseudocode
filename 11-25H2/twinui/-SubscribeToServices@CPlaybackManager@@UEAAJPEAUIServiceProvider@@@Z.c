/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180039520
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x180039728 (-Start@CAudioSrvMonitor@@QEAAJXZ.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180039CB8 (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@IEBAXXZ @ 0x180039D60 (-InternalAddRef@-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1800CCB24 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1800D23B8 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18010AD8C (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18010B06C (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1802C2684 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  _QWORD *v6; // rax
  bool v7; // al
  RPC_WSTR String; // [rsp+50h] [rbp+8h] BYREF

  if ( *((struct IServiceProvider **)this + 19) != a2 )
  {
    String = (RPC_WSTR)a2;
    Microsoft::WRL::ComPtr<IServiceProvider>::InternalAddRef(&String);
    String = (RPC_WSTR)*((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&String);
  }
  v4 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (QueryService = a2->QueryService,
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20),
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
               a2,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 160),
        v4 < 0) )
  {
    if ( *((_DWORD *)this + 46) )
      CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
    if ( *((_DWORD *)this + 47) )
      CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2);
    if ( *((_DWORD *)this + 48) )
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40));
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  }
  else
  {
    v6 = operator new(0x20uLL);
    *v6 = &CAudioSrvMonitor::`vftable';
    v6[1] = ((unsigned __int64)this + 144) & -(__int64)(this != (CPlaybackManager *)40);
    *((_BYTE *)v6 + 16) = 1;
    *((_DWORD *)v6 + 5) = 1;
    v6[3] = 0LL;
    *((_QWORD *)this + 32) = v6;
    CAudioSrvMonitor::Start(v6);
    v7 = *(_DWORD *)(*((_QWORD *)this + 32) + 20LL) == 4;
    *((_BYTE *)this + 264) = v7;
    if ( v7 )
    {
      String = 0LL;
      *((_QWORD *)this + 25) = 0LL;
      if ( !RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, (RPC_WSTR)L"PlaybackManagerRpc", 0LL, &String) )
      {
        RpcBindingFromStringBindingW(String, (RPC_BINDING_HANDLE *)this + 25);
        RpcStringFreeW(&String);
      }
    }
  }
  return (unsigned int)v4;
}
