/*
 * XREFs of LZ4_initStream
 * Callers:
 *     ?SmCompressCtxThreadParamsStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@_K@Z
 * Callees:
 *     memset_0
 */

void *__fastcall LZ4_initStream(void *a1)
{
  if ( !a1 || ((unsigned __int8)a1 & 7) != 0 )
  {
    return 0LL;
  }
  memset_0(a1, 0, 0x4020uLL);
  return a1;
}
