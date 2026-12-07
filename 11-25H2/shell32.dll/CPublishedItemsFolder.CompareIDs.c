/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ILCompareRelIDs
 */

__int64 __fastcall CPublishedItemsFolder::CompareIDs(unsigned __int64 this, __int64 a2, ITEMIDLIST *a3, ITEMIDLIST *a4)
{
  LPCITEMIDLIST *v5; // rdi
  int TargetItemForIDList; // ebx
  CPublishedItemsFolder *v10; // rcx
  CPublishedItemsFolder *v11; // rcx
  int v12; // eax
  bool v13; // sf
  CPublishedItemsFolder *v14; // rcx
  int EnumModeForItem; // eax
  int v16; // r10d
  struct IShellItem *v18; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v19; // [rsp+38h] [rbp-20h] BYREF
  int v20; // [rsp+40h] [rbp-18h] BYREF

  v5 = (LPCITEMIDLIST *)(this - 80);
  v19 = 0LL;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (LPCITEMIDLIST *)(this - 80),
                          a3,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&v19);
  if ( TargetItemForIDList >= 0 )
  {
    v18 = 0LL;
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            v5,
                            a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v18);
    if ( TargetItemForIDList < 0 )
    {
LABEL_13:
      ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
      return (unsigned int)TargetItemForIDList;
    }
    TargetItemForIDList = CPublishedItemsFolder::_CompareFolderness(v10, v19, v18);
    if ( !(_WORD)TargetItemForIDList )
    {
      v20 = 0;
      TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v19->lpVtbl->Compare)(
                              v19,
                              v18,
                              a2 & 0x10000000,
                              &v20);
      if ( TargetItemForIDList >= 0 )
      {
        v12 = v20;
        v13 = v20 < 0;
        if ( !v20 )
        {
          CPublishedItemsFolder::_GetEnumModeForItem(v11, (const struct _ITEMIDLIST_RELATIVE *)a4);
          EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v14, (const struct _ITEMIDLIST_RELATIVE *)a3);
          v12 = EnumModeForItem - v16;
          v20 = v12;
          if ( !v12 )
          {
            TargetItemForIDList = ILCompareRelIDs(
                                    (__int64 *)(this & -(__int64)(v5 != 0LL)),
                                    &a3->mkid.cb,
                                    &a4->mkid.cb,
                                    a2);
            goto LABEL_12;
          }
          v13 = v12 < 0;
        }
        if ( v13 )
        {
          TargetItemForIDList = 0xFFFF;
        }
        else
        {
          TargetItemForIDList = v12 > 0;
        }
      }
    }
LABEL_12:
    ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
    goto LABEL_13;
  }
  return (unsigned int)TargetItemForIDList;
}
