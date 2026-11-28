/*
 * XREFs of _o_malloc_0 @ 0x18019B304
 * Callers:
 *     zcalloc @ 0x180170FF0 (zcalloc.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     CreateIndexedFileForWrite @ 0x1802ED858 (CreateIndexedFileForWrite.c)
 *     StringDuplicate @ 0x1802EECF4 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1802EF014 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802EF190 (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x1802EF55C (PathConcatenate.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
