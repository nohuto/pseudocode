/*
 * XREFs of IListView_GetGroupCount @ 0x18022C4F8
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1801C5310 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x180473A10 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x180473C70 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IListView_GetGroupCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 888LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
