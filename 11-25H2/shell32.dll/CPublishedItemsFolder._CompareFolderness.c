/*
 * XREFs of ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemsFolder::_CompareFolderness(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 result; // rax
  struct IShellItemVtbl *v6; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  lpVtbl = a2->lpVtbl;
  v7 = 0;
  result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 1614807040LL, &v7);
  if ( (int)result >= 0 )
  {
    v6 = a3->lpVtbl;
    v8 = 0;
    result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))v6->GetAttributes)(a3, 1614807040LL, &v8);
    if ( (int)result >= 0 )
    {
      if ( v7 == v8 )
      {
        return 0LL;
      }
      else if ( (v7 & 0x60400000) == 0x60400000 )
      {
        return 0xFFFFLL;
      }
      else
      {
        return (v8 & 0x60400000) == 1614807040;
      }
    }
  }
  return result;
}
