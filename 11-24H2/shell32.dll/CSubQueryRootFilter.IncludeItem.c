/*
 * XREFs of ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSubQueryRootFilter::IncludeItem(LPCITEMIDLIST *this, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v4; // edi
  BOOL v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v4 = 0;
  punk = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, IUnknown **))lpVtbl->GetParent)(a2, &punk) >= 0 )
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v5 = ILIsEqual(this[2], ppidl);
      ILFree(ppidl);
      LOBYTE(v4) = !v5;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v4;
}
