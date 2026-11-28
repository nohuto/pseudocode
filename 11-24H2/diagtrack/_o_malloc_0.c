/*
 * XREFs of _o_malloc_0 @ 0x18019B464
 * Callers:
 *     zcalloc @ 0x180171150 (zcalloc.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     CreateIndexedFileForWrite @ 0x1802EEF38 (CreateIndexedFileForWrite.c)
 *     StringDuplicate @ 0x1802F03D4 (StringDuplicate.c)
 *     StringUtf16ToUtf8 @ 0x1802F06F4 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802F0870 (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x1802F0C3C (PathConcatenate.c)
 *     Alloc @ 0x1803514EC (Alloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}
