/*
 * XREFs of LZ4_writeLE16
 * Callers:
 *     LZ4_compress_fast_extState
 * Callees:
 *     <none>
 */

void __fastcall LZ4_writeLE16(_WORD *a1, __int16 a2)
{
  *a1 = a2;
}
