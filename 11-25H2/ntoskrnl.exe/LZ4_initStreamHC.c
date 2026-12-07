/*
 * XREFs of LZ4_initStreamHC
 * Callers:
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     LZ4_compress_HC_extStateHC
 *     LZ4_loadDictHC
 *     LZ4_resetStreamHC_fast
 * Callees:
 *     memset_0
 */

_WORD *__fastcall LZ4_initStreamHC(_WORD *a1)
{
  _WORD *result; // rax

  if ( !a1 || ((unsigned __int8)a1 & 7) != 0 )
  {
    return 0LL;
  }
  memset_0(a1, 0, 0x40030uLL);
  result = a1;
  a1[131090] = 9;
  return result;
}
