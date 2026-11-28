/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801E0080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  __int64 v6; // rcx
  int v7; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[13].lpVtbl->QueryInterface + 7))(
         a1[13].lpVtbl,
         a2);
  v6 = 0LL;
  if ( v5 )
  {
    v7 = 0;
    v6 = 1LL;
  }
  else
  {
    v7 = 1;
  }
  UpdateRecycleBinIcon(v6);
  *a4 = 2 * v7;
  return 0LL;
}
