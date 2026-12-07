/*
 * XREFs of IListView_GetGroupCount
 * Callers:
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IListView_GetGroupCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 888LL))(a1, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
