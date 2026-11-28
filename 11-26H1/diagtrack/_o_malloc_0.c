/*
 * XREFs of _o_malloc_0 @ 0x1801FF8F4
 * Callers:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     zcalloc @ 0x18030D010 (zcalloc.c)
 *     CreateIndexedFileForWrite @ 0x18031055C (CreateIndexedFileForWrite.c)
 *     StringDuplicate @ 0x180311A00 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x180311D2C (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x180311EA8 (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x180312294 (PathConcatenate.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
