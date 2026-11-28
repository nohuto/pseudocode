/*
 * XREFs of ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18042D790
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x18014B9C4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ILCompareRelIDs @ 0x18014BC8C (ILCompareRelIDs.c)
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x18042F1E0 (-_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18042F3CC (-_CompareIDListProperty@CLayoutFolder@@AEAAJAEBU_tagpropertykey@@PEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 */

__int64 __fastcall CLayoutFolder::CompareIDs(unsigned __int64 this, __int64 a2, ITEMIDLIST *a3, ITEMIDLIST *a4)
{
  int v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // r9
  __int64 v10; // rdx
  const struct _ITEMIDLIST_RELATIVE *v11; // r8
  const struct _ITEMIDLIST_RELATIVE *v12; // r9
  CLayoutFolder *v13; // rcx
  CLayoutFolder *v14; // rcx
  CLayoutFolder *v15; // rcx
  CLayoutFolder *v16; // rcx
  LPITEMIDLIST v18; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+60h] [rbp+18h] BYREF

  v8 = -2147024809;
  if ( a3 && a4 && !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3) && !(unsigned int)ILIsEmpty(v9) )
  {
    if ( v11 == v12 )
    {
      return 0;
    }
    else if ( (a2 & 0x90000000) != 0 )
    {
      v18 = 0LL;
      v8 = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)&v18);
      if ( v8 >= 0 )
      {
        pidl = 0LL;
        v8 = SHILCloneFirst(a4, (struct _ITEMID_CHILD **)&pidl);
        if ( v8 >= 0 )
        {
          v8 = CLayoutFolder::_CompareIDListProperty(
                 v13,
                 &PKEY_InternalName,
                 (const struct _ITEMIDLIST_RELATIVE *)v18,
                 (const struct _ITEMIDLIST_RELATIVE *)pidl);
          if ( !v8 )
          {
            v8 = CLayoutFolder::_CompareIDListAllNamedProperties(
                   v14,
                   (const struct _ITEMIDLIST_RELATIVE *)v18,
                   (const struct _ITEMIDLIST_RELATIVE *)pidl);
            if ( !v8 )
            {
              if ( (a2 & 0x80000000) == 0 )
                goto LABEL_16;
              v8 = CLayoutFolder::_CompareIDListProperty(
                     v15,
                     (const struct _tagpropertykey *)&DEVPKEY_NAME,
                     (const struct _ITEMIDLIST_RELATIVE *)v18,
                     (const struct _ITEMIDLIST_RELATIVE *)pidl);
              if ( !v8 )
                v8 = CLayoutFolder::_CompareIDListProperty(
                       v16,
                       &PKEY_IconPath,
                       (const struct _ITEMIDLIST_RELATIVE *)v18,
                       (const struct _ITEMIDLIST_RELATIVE *)pidl);
              if ( !v8 )
LABEL_16:
                v8 = ILCompareRelIDs((__int64 *)(this & -(__int64)(this != 40)), &a3->mkid.cb, &a4->mkid.cb, a2);
            }
          }
          ILFree(pidl);
        }
        ILFree(v18);
      }
    }
    else
    {
      return (unsigned int)CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), v10, v11, v12);
    }
  }
  return (unsigned int)v8;
}
