/*
 * XREFs of ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180058E44
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800599D0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CBackstackManager::_CleanupAppStateOnRemoval(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  _UNKNOWN **v4; // rax
  void *v8; // rcx
  __int64 v9; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  v4 = &retaddr;
  if ( a4 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    LODWORD(v4) = IUnknown_QueryService(
                    *(IUnknown **)(a1 + 16),
                    off_1804CB970,
                    &GUID_368cf002_d680_49a8_ad5e_91fa0e9d6081,
                    &ppvOut);
    if ( (int)v4 >= 0 )
      LODWORD(v4) = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    v8 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      LODWORD(v4) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = *(_QWORD *)(a1 + 136);
  if ( v9 )
    LODWORD(v4) = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, a2, 1LL, a3);
  return (int)v4;
}
