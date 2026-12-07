/*
 * XREFs of LZ4_initStreamHC
 * Callers:
 *     LZ4_compress_HC_extStateHC
 *     LZ4_resetStreamHC_fast
 * Callees:
 *     memset$thunk$772440563353939046
 */

_WORD *__fastcall LZ4_initStreamHC(_WORD *a1)
{
  _WORD *result; // rax

  if ( !a1 || ((unsigned __int8)a1 & 7) != 0 )
  {
    return 0LL;
  }
  memset_thunk_772440563353939046(a1, 0, 0x40030uLL);
  result = a1;
  a1[131090] = 9;
  return result;
}
