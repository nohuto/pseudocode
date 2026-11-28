/*
 * XREFs of LogErrorFxn @ 0x18034F728
 * Callers:
 *     CreateFileForWrite @ 0x1802ED75C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802ED858 (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802EDB0C (CreateZipFromDirectory.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802EDC8C (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x1802EDEA4 (ExtractZippedFilesToDirectory.c)
 *     GetCurrentTimeStamp @ 0x1802EE018 (GetCurrentTimeStamp.c)
 *     GetFileReadRoutines @ 0x1802EE0C8 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802EE118 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x1802EE1EC (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802EE228 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802EE340 (OpenFileForRead.c)
 *     SetFileTimeStamp @ 0x1802EE3BC (SetFileTimeStamp.c)
 *     WriteDirectoryToZip @ 0x1802EE4A4 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802EE574 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802EE6B4 (WriteFilesByPathToZip.c)
 *     ConvertDosTimeToFileTime @ 0x1802EEA88 (ConvertDosTimeToFileTime.c)
 *     ConvertFileTimeToDosTime @ 0x1802EEB84 (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1802EEC58 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1802EECF4 (StringDuplicate.c)
 *     StringEndsWith @ 0x1802EEDC4 (StringEndsWith.c)
 *     StringEquals @ 0x1802EEE4C (StringEquals.c)
 *     StringFindChar @ 0x1802EEE88 (StringFindChar.c)
 *     StringLength @ 0x1802EEF38 (StringLength.c)
 *     StringReplaceChars @ 0x1802EEF94 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1802EF014 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802EF190 (StringUtf8ToUtf16.c)
 *     FileReadRoutine @ 0x1802EF300 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1802EF390 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1802EF440 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1802EF4D0 (FileWriteRoutine.c)
 *     CreateZipReader @ 0x18034F348 (CreateZipReader.c)
 *     CreateZipWriter @ 0x18034F420 (CreateZipWriter.c)
 *     GetZippedFileInfo @ 0x18034F508 (GetZippedFileInfo.c)
 *     WriteFileToZip @ 0x18034F6C0 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x18034F780 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x18034F824 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18034F95C (ZipWriterWriteFile.c)
 *     ZipReaderExtractFile @ 0x18034FB20 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x18034FBB4 (ZipReaderGetFileInfo.c)
 *     ZipReaderInitialize @ 0x18034FCE0 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x18034FD88 (ZipReaderParseFile.c)
 *     Alloc @ 0x18034FE0C (Alloc.c)
 *     Read @ 0x18034FEE0 (Read.c)
 *     Seek @ 0x18034FF28 (Seek.c)
 *     Size @ 0x18034FF84 (Size.c)
 *     Write @ 0x18034FFF4 (Write.c)
 *     ZipFileWriterWriteCde @ 0x180350068 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1803502BC (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803505B8 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180350814 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180350964 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180350B7C (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180350D80 (ZipEocdRead.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180351028 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180351158 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x18035127C (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180351334 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x1803513F8 (ZippEocdVerify.c)
 *     ZipCdGetEntry @ 0x1803514C4 (ZipCdGetEntry.c)
 *     ZipCdRead @ 0x180351520 (ZipCdRead.c)
 *     ZipCdeExtract @ 0x180351750 (ZipCdeExtract.c)
 *     ZipCdeRead @ 0x18035189C (ZipCdeRead.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180351C94 (ZippCdeExtractRaw.c)
 *     ZippCdeFindZip64Ebh @ 0x180351DF4 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeGetOffsetToData @ 0x180351F18 (ZippCdeGetOffsetToData.c)
 *     ZippCdeReadCfh @ 0x180351FE8 (ZippCdeReadCfh.c)
 *     ZippCdeReadEbh @ 0x18035225C (ZippCdeReadEbh.c)
 *     ZippCdeReadFh @ 0x1803522D8 (ZippCdeReadFh.c)
 *     ZippCdeReadLfh @ 0x180352378 (ZippCdeReadLfh.c)
 *     ZippCdeReadZip64Eb @ 0x180352498 (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x180352638 (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogErrorFxn(__int64 a1, int a2)
{
  signed __int32 v3; // edx
  int v4; // ett
  char *v5; // rcx
  __int64 result; // rax

  do
  {
    v3 = (dword_1804754E0 + 1) % 32;
    v4 = dword_1804754E0;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_1804754E0, v3, dword_1804754E0) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
