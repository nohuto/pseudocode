/*
 * XREFs of ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 * Callees:
 *     ?SmCompressCtxThreadParamsCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxThreadParamsStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@_K@Z
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     RtlGetCompressionWorkSpaceSize
 *     SmAllocEx
 */

_OWORD *__fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThreadParams(__int64 a1, int a2)
{
  _EX_RUNDOWN_REF *v2; // r14
  __int64 v5; // rdi
  SIZE_T v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // edx
  _OWORD *v10; // rbx
  ULONG CompressBufferWorkSpaceSize; // [rsp+40h] [rbp+8h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_EX_RUNDOWN_REF *)(a1 + 144);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 144)) )
  {
    return 0LL;
  }
  v6 = 56LL;
  v7 = 56LL;
  if ( a2 )
  {
    v8 = *(int *)(a1 + 164);
    if ( (_DWORD)v8 )
    {
      CompressBufferWorkSpaceSize = 0;
      CompressFragmentWorkSpaceSize = 0;
      RtlGetCompressionWorkSpaceSize(
        *((_WORD *)&dword_1400383A4 + v8),
        &CompressBufferWorkSpaceSize,
        &CompressFragmentWorkSpaceSize);
      v7 = CompressBufferWorkSpaceSize + 56LL;
    }
    else
    {
      v9 = *(_DWORD *)(*(_QWORD *)(((unsigned __int64)*(unsigned int *)(a1 + 168) << 6) + qword_140E28A40) + 40LL);
      v7 = (v9 != 0 ? 32952LL : 16520LL) + 8 * (((unsigned __int64)(unsigned int)(v9 + 12288) + 4095) >> 12);
    }
    v6 = ((v7 + 4095) & 0xFFFFFFFFFFFFF000uLL) + 4096;
    if ( !*(_DWORD *)(a1 + 164) )
    {
      v6 = ((v7 + 4095) & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
    }
  }
  v10 = SmAllocEx(v6, 'tCms', *(_DWORD *)(a1 + 168) | 0x80000000);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *(_QWORD *)v10 = a1;
    if ( !a2 || (int)SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxThreadParamsStart(a1, (__int64)v10, v7) >= 0 )
    {
      return v10;
    }
  }
  v5 = 0LL;
  ExReleaseRundownProtection_0(v2);
  if ( v10 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxThreadParamsCleanup(a1, (__int64)v10);
    ExFreePoolWithTag(v10, 0);
  }
  return (_OWORD *)v5;
}
