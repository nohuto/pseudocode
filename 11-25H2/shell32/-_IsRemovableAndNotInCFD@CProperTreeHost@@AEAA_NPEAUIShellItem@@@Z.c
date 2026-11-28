/*
 * XREFs of ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180379684
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800C63B4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ @ 0x180379608 (-_IsInCFD@CProperTreeHost@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CProperTreeHost::_IsRemovableAndNotInCFD(IUnknown **this, struct IShellItem *a2)
{
  char v2; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  if ( !CProperTreeHost::_IsInCFD(this) )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             0x2000000LL,
             &v5) == 0;
  return v2;
}
