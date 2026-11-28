/*
 * XREFs of free @ 0x18019B44C
 * Callers:
 *     zcfree @ 0x180171170 (zcfree.c)
 *     ??3@YAXPEAX@Z @ 0x18019B1C4 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802EEE3C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802EEF38 (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802EF36C (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802EF908 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1802EFB84 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802EFC54 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802EFD94 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1802F06F4 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802F0870 (StringUtf8ToUtf16.c)
 *     PathCreateDirectory @ 0x1802F0D48 (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802F0EF4 (PathDecompose.c)
 *     Free @ 0x180351588 (Free_ea_180351588.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
