/*
 * XREFs of IPropertyStore_GetIDList @ 0x180550FB4
 * Callers:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CC0D0 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     PropVariantToIDList @ 0x180182B50 (PropVariantToIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IPropertyStore_GetIDList(__int64 *a1, __int64 a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v4; // rax
  int v5; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&pvar, 0, sizeof(pvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, void *, PROPVARIANT *))(v4 + 40))(a1, &unk_1806A5690, &pvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
