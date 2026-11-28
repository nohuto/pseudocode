/*
 * XREFs of ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18055D5C0
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180564250 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetObjectSafely(struct IShellFolderView *a1, LPCITEMIDLIST *a2)
{
  int v3; // ebx

  v3 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->SetObjectCount)(a1);
  if ( v3 >= 0 && ILGetSize(*a2) )
    return 0;
  return (unsigned int)v3;
}
