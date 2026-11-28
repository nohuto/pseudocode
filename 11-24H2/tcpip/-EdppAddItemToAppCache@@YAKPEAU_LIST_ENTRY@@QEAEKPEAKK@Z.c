/*
 * XREFs of ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1401AC63C
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1401AC030 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x1401AC268 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1401AC77C (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 */

__int64 __fastcall EdppAddItemToAppCache(
        struct _LIST_ENTRY *a1,
        unsigned __int8 *const a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int ItemInAppCache; // edi
  __int64 Pool2; // rax
  __int64 v8; // rbx
  __int128 v9; // xmm1
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v13; // rax
  struct _EDP_APP_CACHE_ITEM *v15; // [rsp+48h] [rbp+20h] BYREF

  ItemInAppCache = EdppFindItemInAppCache(a1, a2, a3, &v15);
  if ( ItemInAppCache )
  {
    Pool2 = ExAllocatePool2(64LL, 88LL, 1097884741LL);
    v8 = Pool2;
    if ( !Pool2 )
      return 8;
    *(_OWORD *)Pool2 = *(_OWORD *)a2;
    v9 = *((_OWORD *)a2 + 1);
    *(_DWORD *)(Pool2 + 32) = a3;
    *(_OWORD *)(Pool2 + 16) = v9;
    if ( g_AppInfoCacheItem < 0x32 )
    {
      ++g_AppInfoCacheItem;
    }
    else
    {
      v10 = qword_14022D4C8;
      v11 = *(_QWORD **)(qword_14022D4C8 + 8);
      if ( *(struct _LIST_ENTRY **)qword_14022D4C8 != &g_AppInfoCache || *v11 != qword_14022D4C8 )
        goto LABEL_10;
      qword_14022D4C8 = *(_QWORD *)(qword_14022D4C8 + 8);
      *v11 = &g_AppInfoCache;
      EdppFreeAuditWorkItem((void *)(v10 - 40));
    }
    Flink = g_AppInfoCache.Flink;
    v13 = (_LIST_ENTRY *)(v8 + 40);
    if ( g_AppInfoCache.Flink->Blink == &g_AppInfoCache )
    {
      v13->Flink = g_AppInfoCache.Flink;
      *(_QWORD *)(v8 + 48) = &g_AppInfoCache;
      Flink->Blink = v13;
      g_AppInfoCache.Flink = (_LIST_ENTRY *)(v8 + 40);
      return ItemInAppCache;
    }
LABEL_10:
    __fastfail(3u);
  }
  return ItemInAppCache;
}
