/*
 * XREFs of _o__aligned_malloc_0 @ 0x180111DEA
 * Callers:
 *     ??2@YAPEAX_KW4align_val_t@std@@@Z @ 0x18011AF88 (--2@YAPEAX_KW4align_val_t@std@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o__aligned_malloc_0(size_t Size, size_t Alignment)
{
  return _aligned_malloc(Size, Alignment);
}
