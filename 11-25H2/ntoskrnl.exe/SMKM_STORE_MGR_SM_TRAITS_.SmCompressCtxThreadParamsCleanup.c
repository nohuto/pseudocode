/*
 * XREFs of ?SmCompressCtxThreadParamsCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 * Callers:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 * Callees:
 *     SmStoreUnmapLz4DictionaryPrefixMdl
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxThreadParamsCleanup(__int64 a1, __int64 a2)
{
  struct _MDL *v2; // rcx

  if ( *(_QWORD *)(a2 + 24) && !*(_DWORD *)(a1 + 164) )
  {
    v2 = *(struct _MDL **)(a2 + 48);
    if ( v2 )
    {
      SmStoreUnmapLz4DictionaryPrefixMdl(v2);
    }
  }
}
