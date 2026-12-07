/*
 * XREFs of CsanWrite16NoCheck
 * Callers:
 *     LZ4_compress_fast_extState
 *     LZ4_compress_fast_extState_fastReset
 *     LZ4_compress_force_prefix
 * Callees:
 *     <none>
 */

void __fastcall CsanWrite16NoCheck(_WORD *a1, __int16 a2)
{
  *a1 = a2;
}
