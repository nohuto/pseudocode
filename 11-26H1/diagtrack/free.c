/*
 * XREFs of free @ 0x1801FF8DC
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x1801FF660 (--3@YAXPEAX@Z.c)
 *     zcfree @ 0x18030D030 (zcfree.c)
 *     CreateFileForWrite @ 0x18031045C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x18031055C (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x180310990 (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x180310F2C (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1803111AC (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18031127C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1803113BC (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x180311D2C (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x180311EA8 (StringUtf8ToUtf16.c)
 *     PathCreateDirectory @ 0x1803123A0 (PathCreateDirectory.c)
 *     PathDecompose @ 0x18031254C (PathDecompose.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
