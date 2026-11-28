/*
 * XREFs of ?BindToObject@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804278A0
 * Callers:
 *     ?BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804279E0 (-BindToStorage@CResultsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800BF220 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ILRemoveHiddenID @ 0x1801D1E24 (ILRemoveHiddenID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x180246EE4 (ILExpungeRemovedHiddenIDs.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180429690 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::BindToObject(
        CResultsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  int v8; // ebx
  _QWORD *v9; // rcx
  LPITEMIDLIST v10; // rdi
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  void *v13; // [rsp+38h] [rbp-40h] BYREF

  v8 = -2147024809;
  *a5 = 0LL;
  if ( a2 )
  {
    v13 = 0LL;
    v8 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 32),
           a2,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v13);
    if ( v8 >= 0 )
    {
      if ( _(a4, &IID_IIdentityName) || _(v9, &IID_IDelegateItem) )
      {
        pidl = 0LL;
        v8 = SHILCloneFirst((const ITEMIDLIST *)a2, (struct _ITEMID_CHILD **)&pidl);
        if ( v8 >= 0 )
        {
          v10 = pidl;
          if ( (unsigned int)ILRemoveHiddenID(pidl, -1091633138) )
            ILExpungeRemovedHiddenIDs(v10);
          v8 = SHCreateRelatedItemWithParent(v13, v10, a4, a5);
          ILFree(v10);
        }
      }
      else
      {
        v8 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)v13 + 40LL))(
               v13,
               a2,
               a3,
               a4,
               a5);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v8;
}
