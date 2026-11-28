/*
 * XREFs of ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1401AC5CC
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1401ABE80 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1401AC48C (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdppFindItemInAppCache(struct _LIST_ENTRY *a1, _LIST_ENTRY **a2, int a3, _LIST_ENTRY ***a4)
{
  struct _LIST_ENTRY *Flink; // r10
  unsigned int v6; // r11d
  _LIST_ENTRY **p_Blink; // r8

  *a4 = 0LL;
  Flink = g_AppInfoCache.Flink;
  v6 = 1168;
  while ( Flink != &g_AppInfoCache )
  {
    p_Blink = &Flink[-3].Blink;
    if ( Flink[-3].Blink == *a2 )
    {
      if ( (a3 & (_DWORD)p_Blink[4]) != 0 )
        return 0;
      else
        *a4 = p_Blink;
      return v6;
    }
    Flink = Flink->Flink;
  }
  return v6;
}
