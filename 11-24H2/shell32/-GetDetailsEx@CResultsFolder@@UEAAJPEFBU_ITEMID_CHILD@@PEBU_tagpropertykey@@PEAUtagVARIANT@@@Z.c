/*
 * XREFs of ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18041FD90
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800252D8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800264C8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1801A0FC0 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180421210 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::GetDetailsEx(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CResultsFolder *v7; // r8
  const struct _HIDDENITEMID *v8; // rax
  int ItemFolderInterface; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v7 = this;
  if ( a3->pid == 3 && IsEqualGUID(&a3->fmtid, &PKEY_Search_Rank.fmtid) )
  {
    v8 = ILFindHiddenIDOn(a2, -1091633139);
    if ( v8 )
      LODWORD(v8) = *((_DWORD *)v8 + 4);
    a4->vt = 19;
    ItemFolderInterface = 0;
    a4->lVal = (int)v8;
  }
  else
  {
    punk = 0LL;
    ItemFolderInterface = CResultsFolder::QueryItemFolderInterface(
                            (CResultsFolder *)((char *)v7 + 32),
                            (const struct _ITEMID_CHILD *)a2,
                            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                            (void **)&punk);
    if ( ItemFolderInterface >= 0 )
    {
      ItemFolderInterface = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, const struct _tagpropertykey *, struct tagVARIANT *))punk->lpVtbl[5].Release)(
                              punk,
                              a2,
                              a3,
                              a4);
      if ( ItemFolderInterface < 0 && a3->pid == 8 )
      {
        if ( IsEqualGUID(&a3->fmtid, &PKEY_ItemPathDisplayNarrow.fmtid) )
        {
          ppidl = 0LL;
          ItemFolderInterface = SHGetIDListFromObject(punk, &ppidl);
          if ( ItemFolderInterface >= 0 )
          {
            ItemFolderInterface = SHGetNameAndFlagsW(ppidl, 0, v13, 0x104u, 0LL);
            if ( ItemFolderInterface >= 0 )
              ItemFolderInterface = InitVariantFromString(v13, a4);
            ILFree(ppidl);
          }
        }
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)ItemFolderInterface;
}
