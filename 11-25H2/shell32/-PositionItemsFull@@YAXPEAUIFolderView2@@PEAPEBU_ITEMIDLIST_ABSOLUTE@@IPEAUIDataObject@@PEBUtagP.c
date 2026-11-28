/*
 * XREFs of ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18046EB9C
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046F98C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180179F98 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall PositionItemsFull(
        struct IFolderView2 *a1,
        const ITEMIDLIST **a2,
        unsigned int a3,
        struct IDataObject *a4,
        const struct tagPOINT *a5)
{
  __int64 v9; // r14
  void *v10; // rcx
  const ITEMIDLIST *v11; // rcx
  _QWORD *v12; // rbx
  signed __int64 v13; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  void *ppv; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    ppv = 0LL;
    v9 = a3;
    if ( (int)ULongLongMult(a3, 8uLL, (unsigned __int64 *)&ppv) >= 0
      && (int)CTLocalAllocPolicy::Alloc(v10, 64, (SIZE_T)ppv, &hMem) >= 0 )
    {
      v11 = *a2;
      ppv = 0LL;
      if ( SHBindToParent(v11, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0LL) >= 0 )
      {
        v12 = hMem;
        v13 = (char *)a2 - (_BYTE *)hMem;
        do
        {
          *v12 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v12 + v13));
          ++v12;
          --v9;
        }
        while ( v9 );
        MoveAndPositionItems(a1, (struct IShellFolder *)ppv, (const struct _ITEMID_CHILD *const *)hMem, a3, a4, a5, -1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      LocalFree(hMem);
    }
  }
}
