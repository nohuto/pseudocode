/*
 * XREFs of ZipCdeGetUncompressedSize @ 0x180351884
 * Callers:
 *     ZipReaderExtractFile @ 0x18034FB20 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x18034FBB4 (ZipReaderGetFileInfo.c)
 *     ZipCdeExtract @ 0x180351750 (ZipCdeExtract.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ZipCdeGetUncompressedSize(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 116) & 1) != 0 )
    return *(_QWORD *)(a1 + 88);
  else
    return *(unsigned int *)(a1 + 36);
}
