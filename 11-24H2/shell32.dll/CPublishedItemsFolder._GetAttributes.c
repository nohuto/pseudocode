/*
 * XREFs of ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z
 * Callers:
 *     ?v_GetAttributesOf@CPublishedItemsFolder@@EEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_Validate@CPublishedItemsFolder@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemsFolder::_GetAttributes(
        LPCITEMIDLIST *this,
        ITEMIDLIST *a2,
        unsigned int a3,
        unsigned int *a4)
{
  const struct _GUID *v7; // rdx
  int TargetItemForIDList; // ebx
  void *v10; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v10 = 0LL;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this,
                          a2,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v10);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v10 + 48LL))(
                            v10,
                            a3,
                            a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  *a4 &= 0xFFFFFFCD;
  if ( (a3 & 0x1000000) != 0 )
  {
    return (unsigned int)CPublishedItemsFolder::_Validate((CPublishedItemsFolder *)this, v7);
  }
  return (unsigned int)TargetItemForIDList;
}
