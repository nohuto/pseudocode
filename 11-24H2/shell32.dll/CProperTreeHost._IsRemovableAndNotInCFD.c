/*
 * XREFs of ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CProperTreeHost::_IsRemovableAndNotInCFD(IUnknown **this, struct IShellItem *a2)
{
  char v2; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v5 = 0;
  if ( !CProperTreeHost::_IsInCFD(this) )
  {
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             0x2000000LL,
             &v5) == 0;
  }
  return v2;
}
