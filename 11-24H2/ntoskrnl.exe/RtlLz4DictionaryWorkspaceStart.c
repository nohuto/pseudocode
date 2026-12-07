/*
 * XREFs of RtlLz4DictionaryWorkspaceStart
 * Callers:
 *     ?SmCompressCtxThreadParamsStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@_K@Z
 * Callees:
 *     LZ4_loadDict_internal
 */

__int64 __fastcall RtlLz4DictionaryWorkspaceStart(__int64 a1, char *a2, int a3)
{
  int Dict_internal; // eax
  __int64 result; // rax

  Dict_internal = LZ4_loadDict_internal(a1, a2, a3);
  if ( Dict_internal <= 0 || Dict_internal != a3 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 16424) = Dict_internal;
  result = 0LL;
  *(_QWORD *)(a1 + 16416) = a2;
  return result;
}
