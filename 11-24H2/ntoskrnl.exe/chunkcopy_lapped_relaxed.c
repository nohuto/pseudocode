/*
 * XREFs of chunkcopy_lapped_relaxed
 * Callers:
 *     inflate_fast_chunk_
 * Callees:
 *     chunkcopy_core
 *     chunkset_core_0
 */

__m128i *__fastcall chunkcopy_lapped_relaxed(__m128i *a1, unsigned int a2, unsigned int a3)
{
  if ( a2 >= a3 || a2 >= 0x10 )
  {
    return (__m128i *)chunkcopy_core(a1, &a1->m128i_i8[-a2], a3);
  }
  else
  {
    return chunkset_core_0(a1, a2, a3);
  }
}
