/*
 * XREFs of IPropertyStore_GetIDList @ 0x1805409F4
 * Callers:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C4230 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     PropVariantToIDList @ 0x18018A580 (PropVariantToIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_GetIDList(__int64 *a1, __int64 a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v4; // rax
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&pvar, 0, sizeof(pvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, void *, PROPVARIANT *))(v4 + 40))(a1, &unk_18068D0C0, &pvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
