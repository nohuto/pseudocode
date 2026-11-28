/*
 * XREFs of ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x1801CE01C
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1800F3098 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFolderJunction(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned int v2; // ebx
  struct IShellItem2Vtbl *v4; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v6 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, int *))lpVtbl->GetAttributes)(
          a1,
          1610612736LL,
          &v6) )
  {
    v4 = a1->lpVtbl;
    v7 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int128 *))v4->GetCLSID)(
           a1,
           &PKEY_NamespaceCLSID,
           &v7) >= 0 )
      return !_(&v7, &CLSID_ShellFSFolder);
  }
  return v2;
}
