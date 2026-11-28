/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x180071560
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801D1C40 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x180487BFC (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800732FC (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180154188 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x180227604 (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x18022EC00 (-Release@CControlPanelItem@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(
        HDPA *this,
        struct IShellFolder2 *a2,
        struct _ITEMID_CHILD *a3,
        int *a4)
{
  int v8; // ebx
  char *v9; // rdi
  unsigned int v10; // eax
  int inserted; // eax
  void *p; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  void *ppvObj; // [rsp+40h] [rbp-10h] BYREF

  pidl = 0LL;
  v8 = SHFullIDListFromFolderAndRelativeItem(a2, a3, &pidl);
  if ( v8 >= 0 )
  {
    p = 0LL;
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&p);
    if ( v8 >= 0 )
    {
      v9 = (char *)p;
      if ( a4
        || (ppvObj = 0LL, v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj), v8 >= 0)
        && (v10 = SHMapPIDLToSystemImageListIndex((IShellFolder *)a2, (LPCITEMIDLIST)a3, 0LL),
            v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, char *))(*(_QWORD *)ppvObj + 80LL))(
                   ppvObj,
                   v10,
                   0LL,
                   v9 + 2064),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj),
            v8 >= 0) )
      {
        v8 = DisplayNameOfW(a2, a3, 0LL, v9, 260);
        if ( v8 >= 0 )
        {
          v8 = DisplayNameOfW(a2, a3, 32769LL, v9 + 520, 260);
          if ( v8 >= 0 )
          {
            v8 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)v9 + 260);
            if ( v8 >= 0 )
            {
              GetStringProperty(a2, a3, &PKEY_Comment, (unsigned __int16 *)v9 + 520, 0x200u);
              inserted = DPA_InsertPtr(this[2], 0x7FFFFFFF, v9);
              if ( a4 )
                *a4 = inserted;
              if ( inserted == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
                v9 = (char *)p;
              }
            }
          }
        }
      }
      CControlPanelItem::Release((CControlPanelItem *)v9);
    }
    ILFree(pidl);
  }
  return (unsigned int)v8;
}
