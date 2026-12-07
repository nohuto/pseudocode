/*
 * XREFs of LZ4_compressBound
 * Callers:
 *     LZ4_compress_fast_extState_fastReset
 *     LZ4_compress_force_prefix
 *     LZ4_compress_HC_continue
 *     LZ4_compress_HC_extStateHC_fastReset
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4_compressBound(signed int a1)
{
  if ( (unsigned int)a1 > 0x7E000000 )
  {
    return 0LL;
  }
  else
  {
    return a1
         + ((int)((unsigned __int64)(2155905153LL * a1) >> 32) >> 7)
         + ((unsigned int)((unsigned __int64)(2155905153LL * a1) >> 32) >> 31)
         + 16;
  }
}
