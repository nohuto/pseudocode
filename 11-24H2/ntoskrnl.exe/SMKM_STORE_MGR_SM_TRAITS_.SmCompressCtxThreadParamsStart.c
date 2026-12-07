/*
 * XREFs of ?SmCompressCtxThreadParamsStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@_K@Z
 * Callers:
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 * Callees:
 *     __security_check_cookie
 *     LZ4_initStream
 *     RtlLz4DictionaryWorkspaceStart
 *     SmStoreInitializeAndMapLz4DictionaryPrefixMdl
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxThreadParamsStart(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rbp
  __int64 v7; // r15
  char *v8; // rax
  __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  PVOID v14[3]; // [rsp+20h] [rbp-48h] BYREF

  *(_QWORD *)(a2 + 24) = a2 + 56;
  v4 = 0;
  *(_QWORD *)(a2 + 32) = (a2 + a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( !*(_DWORD *)(a1 + 164) )
  {
    v6 = 16472LL;
    LZ4_initStream((void *)(a2 + 56));
    v7 = *(_QWORD *)(((unsigned __int64)*(unsigned int *)(a1 + 168) << 6) + qword_140E28940);
    if ( *(_DWORD *)(v7 + 40) )
    {
      v6 = 32904LL;
      *(_QWORD *)(a2 + 40) = a2 + 16472;
      *(_QWORD *)(a2 + 32888) = 0LL;
      *(_DWORD *)(a2 + 32896) = 0;
      LZ4_initStream((void *)(a2 + 16472));
    }
    v14[0] = *(PVOID *)(a2 + 32);
    v8 = (char *)v14[0];
    v9 = a2 + v6;
    *(_QWORD *)(a2 + 48) = v9;
    v10 = (unsigned __int64)*(unsigned int *)(a1 + 168) << 6;
    v14[1] = v8 + 4096;
    v14[2] = *(PVOID *)(v10 + qword_140E28940 + 8);
    v11 = SmStoreInitializeAndMapLz4DictionaryPrefixMdl((PMDL)v9, v7, v14, 3u);
    if ( v11 )
    {
      v12 = *(_QWORD *)(a2 + 40);
      *(_QWORD *)(a2 + 32) = v11;
      if ( v12 )
      {
        RtlLz4DictionaryWorkspaceStart(v12, *(char **)(v9 + 24), *(_DWORD *)(v9 + 40) - 12288);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v4;
}
