/*
 * XREFs of SmKmStoreGet
 * Callers:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     SmpKeyedStoreCreate
 *     SmProcessDeleteNotification
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 *     SmStoreCompressionStop
 *     SmSwapStore
 * Callees:
 *     <none>
 */

__int64 __fastcall SmKmStoreGet(__int64 a1, __int16 a2)
{
  unsigned int v2; // edx
  __int64 v3; // r8
  __int64 v4; // rax

  v2 = a2 & 0x3FF;
  v3 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v2 >> 5));
  v4 = 0LL;
  if ( v3 )
  {
    v4 = v3 + 40LL * (v2 & 0x1F);
  }
  return *(_QWORD *)v4;
}
