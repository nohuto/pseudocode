/*
 * XREFs of free @ 0x18019B2EC
 * Callers:
 *     zcfree @ 0x180171010 (zcfree.c)
 *     ??3@YAXPEAX@Z @ 0x18019B064 (--3@YAXPEAX@Z.c)
 *     CreateFileForWrite @ 0x1802ED75C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802ED858 (CreateIndexedFileForWrite.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802EDC8C (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802EE228 (GetZipRelativeFileName.c)
 *     WriteDirectoryToZip @ 0x1802EE4A4 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802EE574 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802EE6B4 (WriteFilesByPathToZip.c)
 *     StringUtf16ToUtf8 @ 0x1802EF014 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802EF190 (StringUtf8ToUtf16.c)
 *     PathCreateDirectory @ 0x1802EF668 (PathCreateDirectory.c)
 *     PathDecompose @ 0x1802EF814 (PathDecompose.c)
 *     Free @ 0x18034FEA8 (Free_ea_18034FEA8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
