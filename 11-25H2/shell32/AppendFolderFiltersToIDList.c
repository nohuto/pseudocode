/*
 * XREFs of AppendFolderFiltersToIDList @ 0x18053FB6C
 * Callers:
 *     CreateSearchOnAnyFolder @ 0x18053FC54 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z @ 0x180021B58 (-SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x18018A784 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 *     SHCreateFilteredIDList @ 0x18053F788 (SHCreateFilteredIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AppendFolderFiltersToIDList(const ITEMIDLIST *a1, const ITEMIDLIST *a2, IUnknown *a3)
{
  const ITEMIDLIST *ID; // rax
  int v6; // ebx
  __int64 v7; // rdx
  struct IFilterCondition **v9; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  a3->lpVtbl = 0LL;
  v9 = 0LL;
  v10 = 0;
  ID = ILFindLastID(a1);
  v6 = SHGetFiltersFromIDList(ID, &v9, &v10);
  if ( v6 >= 0 )
  {
    if ( v10 )
    {
      psf = 0LL;
      v6 = SHBindToObject(0LL, a2, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&psf);
      if ( v6 >= 0 )
      {
        v6 = SHCreateFilteredIDList(psf, v7, (__int64)v9, v10, a3);
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
    }
    else
    {
      v6 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)a3);
    }
    FreeFilterArray(v9, v10);
  }
  return (unsigned int)v6;
}
