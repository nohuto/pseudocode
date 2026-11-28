/*
 * XREFs of LogErrorFxn @ 0x180350E08
 * Callers:
 *     CreateFileForWrite @ 0x1802EEE3C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x1802EEF38 (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x1802EF1EC (CreateZipFromDirectory.c)
 *     ExtractZippedFileToDirectoryEx @ 0x1802EF36C (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x1802EF584 (ExtractZippedFilesToDirectory.c)
 *     GetCurrentTimeStamp @ 0x1802EF6F8 (GetCurrentTimeStamp.c)
 *     GetFileReadRoutines @ 0x1802EF7A8 (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x1802EF7F8 (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x1802EF8CC (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x1802EF908 (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x1802EFA20 (OpenFileForRead.c)
 *     SetFileTimeStamp @ 0x1802EFA9C (SetFileTimeStamp.c)
 *     WriteDirectoryToZip @ 0x1802EFB84 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1802EFC54 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1802EFD94 (WriteFilesByPathToZip.c)
 *     ConvertDosTimeToFileTime @ 0x1802F0168 (ConvertDosTimeToFileTime.c)
 *     ConvertFileTimeToDosTime @ 0x1802F0264 (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x1802F0338 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x1802F03D4 (StringDuplicate.c)
 *     StringEndsWith @ 0x1802F04A4 (StringEndsWith.c)
 *     StringEquals @ 0x1802F052C (StringEquals.c)
 *     StringFindChar @ 0x1802F0568 (StringFindChar.c)
 *     StringLength @ 0x1802F0618 (StringLength.c)
 *     StringReplaceChars @ 0x1802F0674 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1802F06F4 (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x1802F0870 (StringUtf8ToUtf16.c)
 *     FileReadRoutine @ 0x1802F09E0 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1802F0A70 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x1802F0B20 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x1802F0BB0 (FileWriteRoutine.c)
 *     CreateZipReader @ 0x180350A28 (CreateZipReader.c)
 *     CreateZipWriter @ 0x180350B00 (CreateZipWriter.c)
 *     GetZippedFileInfo @ 0x180350BE8 (GetZippedFileInfo.c)
 *     WriteFileToZip @ 0x180350DA0 (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x180350E60 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x180350F04 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18035103C (ZipWriterWriteFile.c)
 *     ZipReaderExtractFile @ 0x180351200 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180351294 (ZipReaderGetFileInfo.c)
 *     ZipReaderInitialize @ 0x1803513C0 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x180351468 (ZipReaderParseFile.c)
 *     Alloc @ 0x1803514EC (Alloc.c)
 *     Read @ 0x1803515C0 (Read.c)
 *     Seek @ 0x180351608 (Seek.c)
 *     Size @ 0x180351664 (Size.c)
 *     Write @ 0x1803516D4 (Write.c)
 *     ZipFileWriterWriteCde @ 0x180351748 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18035199C (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180351C98 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x180351EF4 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180352044 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18035225C (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180352460 (ZipEocdRead.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180352708 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180352838 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Record @ 0x18035295C (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180352A14 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180352AD8 (ZippEocdVerify.c)
 *     ZipCdGetEntry @ 0x180352BA4 (ZipCdGetEntry.c)
 *     ZipCdRead @ 0x180352C00 (ZipCdRead.c)
 *     ZipCdeExtract @ 0x180352E30 (ZipCdeExtract.c)
 *     ZipCdeRead @ 0x180352F7C (ZipCdeRead.c)
 *     ZippCdeExtractCompressed @ 0x180353110 (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180353374 (ZippCdeExtractRaw.c)
 *     ZippCdeFindZip64Ebh @ 0x1803534D4 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeGetOffsetToData @ 0x1803535F8 (ZippCdeGetOffsetToData.c)
 *     ZippCdeReadCfh @ 0x1803536C8 (ZippCdeReadCfh.c)
 *     ZippCdeReadEbh @ 0x18035393C (ZippCdeReadEbh.c)
 *     ZippCdeReadFh @ 0x1803539B8 (ZippCdeReadFh.c)
 *     ZippCdeReadLfh @ 0x180353A58 (ZippCdeReadLfh.c)
 *     ZippCdeReadZip64Eb @ 0x180353B78 (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x180353D18 (ZippCdeVerify.c)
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
    v3 = (dword_180477540 + 1) % 32;
    v4 = dword_180477540;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_180477540, v3, dword_180477540) );
  v5 = (char *)&g_ZipErr + 264 * v3;
  result = 0LL;
  *((_DWORD *)v5 + 64) = a2;
  *v5 = 0;
  v5[128] = 0;
  *((_DWORD *)v5 + 65) = 0;
  return result;
}
