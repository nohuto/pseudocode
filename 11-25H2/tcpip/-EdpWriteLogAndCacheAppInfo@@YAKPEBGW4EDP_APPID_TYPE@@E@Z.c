/*
 * XREFs of ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1401ABE80
 * Callers:
 *     EdpProcessAppWork @ 0x1401AC258 (EdpProcessAppWork.c)
 * Callees:
 *     Feature_657348923__private_IsEnabledDeviceUsageNoInline @ 0x1401AC32C (Feature_657348923__private_IsEnabledDeviceUsageNoInline.c)
 *     EdpWriteAppLearningEvt @ 0x1401AC3B0 (EdpWriteAppLearningEvt.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1401AC48C (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1401AC5CC (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 *     EdpGetInfoSize @ 0x1401AC620 (EdpGetInfoSize.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall EdpWriteLogAndCacheAppInfo(__int64 a1, int a2, char a3)
{
  unsigned int v6; // edi
  unsigned int ItemInAppCache; // ebx
  int v8; // eax
  KIRQL v9; // si
  struct _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *v13; // rcx
  unsigned int *v14; // r9
  struct _EDP_APP_CACHE_ITEM *v15; // rsi
  unsigned int v17; // [rsp+20h] [rbp-49h]
  struct _EDP_APP_CACHE_ITEM *v18; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v19[2]; // [rsp+48h] [rbp-21h] BYREF
  _WORD v20[2]; // [rsp+50h] [rbp-19h] BYREF
  int v21; // [rsp+54h] [rbp-15h]
  __int64 v22; // [rsp+58h] [rbp-11h]
  int v23; // [rsp+60h] [rbp-9h]
  int v24; // [rsp+64h] [rbp-5h]
  unsigned __int8 v25[32]; // [rsp+68h] [rbp-1h] BYREF

  v20[1] = 0;
  v6 = 2 - (a3 != 0);
  v24 = 0;
  *(_QWORD *)v19 = 0LL;
  v18 = 0LL;
  if ( (int)EdpGetInfoSize(a1, v19) < 0 )
    return 87;
  v8 = BCryptHash(65LL, 0LL, 0LL, a1, v19[0], v25, 32);
  ItemInAppCache = v8 | 0x10000000;
  if ( v8 >= 0 )
    ItemInAppCache = 0;
  if ( (ItemInAppCache & 0x80000000) == 0 )
  {
    byte_14022D1D4 = ExAcquireSpinLockShared(&g_AppInfoCacheLock);
    v9 = byte_14022D1D4;
    ItemInAppCache = EdppFindItemInAppCache(v10, v25, v6, &v18);
    if ( !ItemInAppCache )
    {
      ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
      return ItemInAppCache;
    }
    ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
    v22 = a1;
    v20[0] = 1;
    v23 = a2;
    v21 = (a3 != 0) + 5;
    byte_14022D1D4 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    if ( (unsigned int)Feature_657348923__private_IsEnabledDeviceUsageNoInline() )
    {
      ItemInAppCache = EdppFindItemInAppCache(v11, v25, v6, &v18);
      if ( !ItemInAppCache )
        goto LABEL_22;
      ItemInAppCache = EdpWriteAppLearningEvt(v20, &g_AppInfoCacheLock);
      if ( ItemInAppCache )
        goto LABEL_22;
      ItemInAppCache = EdppFindItemInAppCache(v12, v25, v6, &v18);
      if ( !ItemInAppCache )
        goto LABEL_22;
      if ( v18 )
      {
        *((_DWORD *)v18 + 8) |= v6;
LABEL_13:
        ItemInAppCache = 0;
LABEL_22:
        ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_14022D1D4);
        return ItemInAppCache;
      }
    }
    else
    {
      v15 = v18;
      if ( v18 )
      {
        if ( (v6 & *((_DWORD *)v18 + 8)) != 0 )
          goto LABEL_13;
      }
      else
      {
        ItemInAppCache = EdppFindItemInAppCache(v11, v25, v6, &v18);
        if ( !ItemInAppCache )
          goto LABEL_22;
        v15 = v18;
      }
      ItemInAppCache = EdpWriteAppLearningEvt(v20, &g_AppInfoCacheLock);
      if ( ItemInAppCache )
        goto LABEL_22;
      if ( v15 )
      {
        *((_DWORD *)v15 + 8) |= v6;
        goto LABEL_22;
      }
    }
    ItemInAppCache = EdppAddItemToAppCache(v13, v25, v6, v14, v17);
    goto LABEL_22;
  }
  return ItemInAppCache;
}
