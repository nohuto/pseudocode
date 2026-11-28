/*
 * XREFs of ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CDB70
 * Callers:
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x1802CF1CC (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802CF570 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802CE898 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

__int64 __fastcall BrowseSelectPidl(HWND *a1, const ITEMIDLIST *a2)
{
  unsigned int v2; // edi
  ITEMIDLIST *v5; // rbp
  ITEMIDLIST *v6; // r15
  struct _TREEITEM *v7; // rsi
  const ITEMIDLIST *v8; // rax
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v11; // rax
  WPARAM i; // r8
  struct _TREEITEM *v13; // rax
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // r12
  BOOL v16; // ebx

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, 4uLL, 0LL);
  if ( v7 )
  {
LABEL_2:
    SendMessageW(a1[9], 0x1102u, 2uLL, (LPARAM)v7);
    v6 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v7);
    if ( v6 )
    {
      v8 = ILClone(a2);
      v5 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v9 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v6, v8);
        if ( v9 )
        {
          if ( (unsigned int)ILIsEmpty(v9) )
          {
            SendMessageW(a1[9], 0x110Bu, 9uLL, (LPARAM)v7);
            v2 = 1;
          }
          else
          {
            v11 = ILGetNext(v10);
            if ( v11 )
            {
              v11->mkid.cb = 0;
              for ( i = 4LL; ; i = 1LL )
              {
                v13 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, i, (LPARAM)v7);
                v7 = v13;
                if ( !v13 )
                  break;
                v14 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v13);
                v15 = (ITEMIDLIST *)v14;
                if ( !v14 )
                  break;
                v16 = ILIsEqual(v14, v5);
                ILFree(v15);
                if ( v16 )
                {
                  ILFree(v6);
                  ILFree(v5);
                  goto LABEL_2;
                }
              }
            }
          }
        }
      }
    }
  }
  ILFree(v6);
  ILFree(v5);
  return v2;
}
