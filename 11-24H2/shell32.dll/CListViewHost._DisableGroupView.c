/*
 * XREFs of ?_DisableGroupView@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_DisableGroupView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 222) & 0x200) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 114) + 768LL))(*((_QWORD *)this + 114), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 114) + 872LL))(*((_QWORD *)this + 114));
    CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 22);
    *((_DWORD *)this + 222) &= ~0x200u;
  }
}
