/*
 * XREFs of ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callers:
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callees:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxStart(__int64 a1, int a2)
{
  __int64 *v2; // rdi
  __int64 result; // rax
  int IdealProcessor; // eax
  __int64 v6; // rdx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  *(_DWORD *)(a1 + 164) = a2;
  result = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(
             a1,
             *v2,
             0LL,
             (__int64 (__fastcall *)(PVOID))SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxBalancerThread);
  if ( (int)result >= 0 )
  {
    IdealProcessor = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerGetIdealProcessor(
                       (__int64)v2,
                       *(_DWORD *)(a1 + 168),
                       0);
    v6 = *v2;
    v7 = IdealProcessor;
    result = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(a1, v6, &v7, 0LL);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
