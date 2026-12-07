/*
 * XREFs of LZ4_NbCommonBytes
 * Callers:
 *     LZ4_compress_fast_extState
 *     LZ4_compress_fast_extState_fastReset
 *     LZ4_compress_force_prefix
 * Callees:
 *     <none>
 */

__int64 __fastcall LZ4_NbCommonBytes(__int64 _RCX)
{
  __asm { tzcnt   rax, rcx }
  return (unsigned int)_RAX >> 3;
}
