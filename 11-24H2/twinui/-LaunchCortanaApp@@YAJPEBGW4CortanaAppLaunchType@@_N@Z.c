/*
 * XREFs of ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x180387B84
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LaunchCortanaApp(const OLECHAR *a1, int a2)
{
  HRESULT Instance; // ebx
  OLECHAR *v5; // rdi
  HRESULT v6; // eax
  IUnknown *pUnk; // [rsp+58h] [rbp+20h] BYREF

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_24ac8f2b_4d4a_4c17_9607_6a4b14068f97,
               0LL,
               0x404u,
               &GUID_37c30b2c_2c34_45bc_bb87_62126979a511,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    v5 = SysAllocString(a1);
    if ( v5 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( a2 == 1 )
        v6 = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))pUnk->__vftable[1].AddRef)(pUnk, v5);
      else
        v6 = ((__int64 (__fastcall *)(IUnknown *, OLECHAR *))pUnk->__vftable[1].QueryInterface)(pUnk, v5);
      Instance = v6;
      SysFreeString(v5);
    }
    else
    {
      Instance = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
