/*
 * XREFs of ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18015DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18015DB14 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022A2D8 (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinBase::PostDeleteItem(CRecycleBinBase *this, __int64 a2, IUnknown *a3, int a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  CRecycleBinBase *v7; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a3->lpVtbl;
    pv = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a3, 2147844096LL, &pv) >= 0 )
    {
      if ( (PathComparePaths(*((_QWORD *)this + 5), pv) & 4) != 0 )
      {
        CRecycleBinBase::_RemoveRecycleData(v7, (const unsigned __int16 *)pv);
        ppidl = 0LL;
        if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
        {
          FOUndo_FileReallyDeleted(v8);
          ILFree(ppidl);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  return 0LL;
}
