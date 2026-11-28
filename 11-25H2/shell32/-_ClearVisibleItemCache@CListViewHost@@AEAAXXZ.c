/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x180081114
 * Callers:
 *     ?OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z @ 0x180064930 (-OnCacheHint@CListViewHost@@UEAAJUtagLVITEMINDEX@@0@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180064BBC (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081A90 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800B8CD0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18047944C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z @ 0x180080A84 (-DestroyCallback@-$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z.c)
 *     ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z @ 0x180080C18 (-s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z.c)
 */

void __fastcall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  CListViewHost::s_ClearIndexedViewItemEntry((CListViewHost *)((char *)this + 1096));
  *((_DWORD *)this + 42) = 0;
  CDSA_Base<VIEW_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 20);
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 47) = -1;
}
