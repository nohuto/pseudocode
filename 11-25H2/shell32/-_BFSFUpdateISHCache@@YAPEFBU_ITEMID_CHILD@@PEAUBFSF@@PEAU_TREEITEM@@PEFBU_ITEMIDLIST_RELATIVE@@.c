/*
 * XREFs of ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802D0CDC
 * Callers:
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x1802D0000 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802D069C (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802D0118 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

const struct _ITEMID_CHILD *__fastcall _BFSFUpdateISHCache(struct BFSF *a1, struct _TREEITEM *a2, const ITEMIDLIST *a3)
{
  _QWORD *v5; // rbx
  struct _TREEITEM *v6; // rbp
  const ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // r14
  bool v9; // zf

  if ( !a3 || !a1 )
    return 0LL;
  v5 = (_QWORD *)((char *)a1 + 96);
  v6 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 3uLL, (LPARAM)a2);
  if ( v6 == *((struct _TREEITEM **)a1 + 11) )
  {
    if ( *v5 )
      return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  }
  SafeRelease<IViewSettings>((__int64 *)a1 + 12);
  if ( v6 )
  {
    v7 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v6);
    v8 = (ITEMIDLIST *)v7;
    if ( v7 )
    {
      SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a1 + 12);
      ILFree(v8);
    }
  }
  else
  {
    SHBindToFolderIDListParent(0LL, a3, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a1 + 12, 0LL);
  }
  v9 = *v5 == 0LL;
  *((_QWORD *)a1 + 11) = v6;
  if ( !v9 )
    return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  else
    return 0LL;
}
