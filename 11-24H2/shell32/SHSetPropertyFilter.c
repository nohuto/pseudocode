/*
 * XREFs of SHSetPropertyFilter @ 0x18052F30C
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802EFF08 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B07C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x1802EF06C (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ModifyOrRemoveFilterByIndex @ 0x18052EE60 (ModifyOrRemoveFilterByIndex.c)
 *     SHCreateFilteredIDList @ 0x18052F1C8 (SHCreateFilteredIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHSetPropertyFilter(
        const ITEMIDLIST *a1,
        const struct _tagpropertykey *a2,
        __int64 a3,
        LPCITEMIDLIST *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  IShellFolder *psf; // [rsp+78h] [rbp+38h] BYREF

  v12 = a3;
  *a4 = 0LL;
  LODWORD(psf) = 0;
  if ( (int)_GetPropertyFilterFromIDList(a1, a2, (unsigned int *)&psf, 0LL) >= 0 )
    return (unsigned int)ModifyOrRemoveFilterByIndex(a1, (unsigned int)psf, a3, a4);
  if ( !a3 )
    return (unsigned int)SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)a4);
  ppv = 0LL;
  v8 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v8 >= 0 )
  {
    psf = 0LL;
    v8 = (**(__int64 (__fastcall ***)(void *, GUID *, IShellFolder **))ppv)(
           ppv,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &psf);
    if ( v8 >= 0 )
    {
      v8 = SHCreateFilteredIDList(psf, v9, (__int64)&v12, 1, (IUnknown *)a4);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
