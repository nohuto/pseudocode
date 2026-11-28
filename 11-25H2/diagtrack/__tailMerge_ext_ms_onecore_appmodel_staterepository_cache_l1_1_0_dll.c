/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll @ 0x18019CD0D
 * Callers:
 *     __imp_load_SRCacheManager_Close @ 0x18019CD8C (__imp_load_SRCacheManager_Close.c)
 *     __imp_load_SRCacheManager_Open @ 0x18019CD9E (__imp_load_SRCacheManager_Open.c)
 *     __imp_load_SRCacheContext_GetField_UInt32 @ 0x18019CDB0 (__imp_load_SRCacheContext_GetField_UInt32.c)
 *     __imp_load_SRCache_Free @ 0x18019CDC2 (__imp_load_SRCache_Free.c)
 *     __imp_load_SRCacheContext_Close @ 0x18019CE5F (__imp_load_SRCacheContext_Close.c)
 *     __imp_load_SRCacheContext_OpenSubContext @ 0x18019CE71 (__imp_load_SRCacheContext_OpenSubContext.c)
 *     __imp_load_SRCache_AllocStringBuffer @ 0x18019CE83 (__imp_load_SRCache_AllocStringBuffer.c)
 *     __imp_load_SRCacheContext_Open @ 0x18019CE95 (__imp_load_SRCacheContext_Open.c)
 *     __imp_load_SRCacheContext_EnumerateData @ 0x18019CEA7 (__imp_load_SRCacheContext_EnumerateData.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_cache_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
