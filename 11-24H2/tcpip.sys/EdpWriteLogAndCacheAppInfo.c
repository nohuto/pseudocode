/*
 * XREFs of ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callers:
 *     EdpProcessAppWork
 * Callees:
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z
 *     __security_check_cookie
 *     EdpGetInfoSize
 *     EdpWriteAppLearningEvt
 *     Feature_657348923__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall EdpWriteLogAndCacheAppInfo(_WORD *a1, int a2, char a3)
{
  int v6; // edi
  unsigned int ItemInAppCache; // ebx
  int v8; // eax
  KIRQL v9; // si
  struct _LIST_ENTRY *v10; // rcx
  struct _LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *v13; // rcx
  unsigned int *v14; // r9
  struct _EDP_APP_CACHE_ITEM *v15; // rsi
  __int64 v17; // [rsp+20h] [rbp-49h]
  __int64 v18; // [rsp+30h] [rbp-39h]
  struct _EDP_APP_CACHE_ITEM *v19; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-21h] BYREF
  _WORD v21[2]; // [rsp+50h] [rbp-19h] BYREF
  int v22; // [rsp+54h] [rbp-15h]
  _WORD *v23; // [rsp+58h] [rbp-11h]
  int v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+64h] [rbp-5h]
  unsigned __int8 v26[32]; // [rsp+68h] [rbp-1h] BYREF

  v21[1] = 0;
  v6 = 2 - (a3 != 0);
  v25 = 0;
  *(_QWORD *)v20 = 0LL;
  v19 = 0LL;
  if ( (int)EdpGetInfoSize(a1, v20) < 0 )
  {
    return 87;
  }
  LODWORD(v18) = 32;
  LODWORD(v17) = v20[0];
  v8 = BCryptHash(65LL, 0LL, 0LL, (__int64)a1, v17, (__int64)v26, v18);
  ItemInAppCache = v8 | 0x10000000;
  if ( v8 >= 0 )
  {
    ItemInAppCache = 0;
  }
  if ( (ItemInAppCache & 0x80000000) == 0 )
  {
    byte_14022D214 = ExAcquireSpinLockShared(&g_AppInfoCacheLock);
    v9 = byte_14022D214;
    ItemInAppCache = EdppFindItemInAppCache(v10, (_LIST_ENTRY **)v26, v6, (_LIST_ENTRY ***)&v19);
    if ( !ItemInAppCache )
    {
      ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
      return ItemInAppCache;
    }
    ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
    v23 = a1;
    v21[0] = 1;
    v24 = a2;
    v22 = (a3 != 0) + 5;
    byte_14022D214 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    if ( (unsigned int)Feature_657348923__private_IsEnabledDeviceUsageNoInline() )
    {
      ItemInAppCache = EdppFindItemInAppCache(v11, (_LIST_ENTRY **)v26, v6, (_LIST_ENTRY ***)&v19);
      if ( !ItemInAppCache )
      {
        goto LABEL_22;
      }
      ItemInAppCache = EdpWriteAppLearningEvt((__int64)v21, (__int64)&g_AppInfoCacheLock);
      if ( ItemInAppCache )
      {
        goto LABEL_22;
      }
      ItemInAppCache = EdppFindItemInAppCache(v12, (_LIST_ENTRY **)v26, v6, (_LIST_ENTRY ***)&v19);
      if ( !ItemInAppCache )
      {
        goto LABEL_22;
      }
      if ( v19 )
      {
        *((_DWORD *)v19 + 8) |= v6;
LABEL_13:
        ItemInAppCache = 0;
LABEL_22:
        ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_14022D214);
        return ItemInAppCache;
      }
    }
    else
    {
      v15 = v19;
      if ( v19 )
      {
        if ( (v6 & *((_DWORD *)v19 + 8)) != 0 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        ItemInAppCache = EdppFindItemInAppCache(v11, (_LIST_ENTRY **)v26, v6, (_LIST_ENTRY ***)&v19);
        if ( !ItemInAppCache )
        {
          goto LABEL_22;
        }
        v15 = v19;
      }
      ItemInAppCache = EdpWriteAppLearningEvt((__int64)v21, (__int64)&g_AppInfoCacheLock);
      if ( ItemInAppCache )
      {
        goto LABEL_22;
      }
      if ( v15 )
      {
        *((_DWORD *)v15 + 8) |= v6;
        goto LABEL_22;
      }
    }
    ItemInAppCache = EdppAddItemToAppCache(v13, (_LIST_ENTRY **)v26, v6, v14);
    goto LABEL_22;
  }
  return ItemInAppCache;
}
