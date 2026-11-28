/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x1802D0000
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0DF0 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18000EE40 (DisplayNameOfW.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802D0CDC (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  int v4; // edi
  struct IBindCtx *v5; // r8
  const ITEMIDLIST *v6; // r14
  IShellFolder *v7; // rcx
  bool v8; // zf
  int piIndexSel[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp-10h]

  if ( (a2->item.mask & 0x63) != 0 )
  {
    v4 = 0;
    v6 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->item.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->item.lParam);
    if ( v6 )
    {
      v7 = (IShellFolder *)*((_QWORD *)a1 + 12);
      if ( v7 )
      {
        v8 = (a2->item.mask & 0x22) == 0;
        v10 = 0LL;
        *(_OWORD *)piIndexSel = 0LL;
        if ( !v8 )
        {
          a2->item.iImage = SHMapPIDLToSystemImageListIndex(v7, v6, &piIndexSel[2]);
          a2->item.iSelectedImage = piIndexSel[2];
        }
        if ( (a2->item.mask & 0x40) != 0 )
        {
          LOBYTE(v4) = (unsigned int)SHGetAttributesWithBindCtx(*((struct IShellFolder **)a1 + 12), v6, v5, 0x80000000) != 0;
          a2->item.cChildren = v4;
          piIndexSel[3] = v4;
        }
        if ( (a2->item.mask & 1) != 0 )
          DisplayNameOfW(*((_QWORD *)a1 + 12), v6, 1u, a2->item.pszText, a2->item.cchTextMax);
      }
    }
  }
}
