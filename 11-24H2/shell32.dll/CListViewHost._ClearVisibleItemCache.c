/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z
 *     ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z
 */

void __fastcall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  CListViewHost::s_ClearIndexedViewItemEntry((CListViewHost *)((char *)this + 1096));
  *((_DWORD *)this + 42) = 0;
  CDSA_Base<VIEW_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 20);
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 47) = -1;
}
