/*
 * XREFs of LogErrorFxn @ 0x180361664
 * Callers:
 *     CreateFileForWrite @ 0x18031045C (CreateFileForWrite.c)
 *     CreateIndexedFileForWrite @ 0x18031055C (CreateIndexedFileForWrite.c)
 *     CreateZipFromDirectory @ 0x180310810 (CreateZipFromDirectory.c)
 *     ExtractZippedFileToDirectoryEx @ 0x180310990 (ExtractZippedFileToDirectoryEx.c)
 *     ExtractZippedFilesToDirectory @ 0x180310BA8 (ExtractZippedFilesToDirectory.c)
 *     GetCurrentTimeStamp @ 0x180310D1C (GetCurrentTimeStamp.c)
 *     GetFileReadRoutines @ 0x180310DCC (GetFileReadRoutines.c)
 *     GetFileTimeStamp @ 0x180310E1C (GetFileTimeStamp.c)
 *     GetFileWriteRoutines @ 0x180310EF0 (GetFileWriteRoutines.c)
 *     GetZipRelativeFileName @ 0x180310F2C (GetZipRelativeFileName.c)
 *     OpenFileForRead @ 0x180311044 (OpenFileForRead.c)
 *     SetFileTimeStamp @ 0x1803110C4 (SetFileTimeStamp.c)
 *     WriteDirectoryToZip @ 0x1803111AC (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18031127C (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1803113BC (WriteFilesByPathToZip.c)
 *     ConvertDosTimeToFileTime @ 0x180311794 (ConvertDosTimeToFileTime.c)
 *     ConvertFileTimeToDosTime @ 0x180311890 (ConvertFileTimeToDosTime.c)
 *     ConvertSystemTimeToDosTime @ 0x180311964 (ConvertSystemTimeToDosTime.c)
 *     StringDuplicate @ 0x180311A00 (StringDuplicate.c)
 *     StringEndsWith @ 0x180311AD0 (StringEndsWith.c)
 *     StringEquals @ 0x180311B58 (StringEquals.c)
 *     StringFindChar @ 0x180311B94 (StringFindChar.c)
 *     StringLength @ 0x180311C4C (StringLength.c)
 *     StringReplaceChars @ 0x180311CA8 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x180311D2C (StringUtf16ToUtf8.c)
 *     StringUtf8ToUtf16 @ 0x180311EA8 (StringUtf8ToUtf16.c)
 *     FileReadRoutine @ 0x180312020 (FileReadRoutine.c)
 *     FileSeekRoutine @ 0x1803120C0 (FileSeekRoutine.c)
 *     FileSizeRoutine @ 0x180312170 (FileSizeRoutine.c)
 *     FileWriteRoutine @ 0x180312200 (FileWriteRoutine.c)
 *     CreateZipReader @ 0x18036126C (CreateZipReader.c)
 *     CreateZipWriter @ 0x180361344 (CreateZipWriter.c)
 *     GetZippedFileInfo @ 0x180361444 (GetZippedFileInfo.c)
 *     WriteFileToZip @ 0x1803615FC (WriteFileToZip.c)
 *     ZipWriterWriteCd @ 0x1803616BC (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x180361760 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18036189C (ZipWriterWriteFile.c)
 *     ZipReaderExtractFile @ 0x180361A68 (ZipReaderExtractFile.c)
 *     ZipReaderGetFileInfo @ 0x180361AFC (ZipReaderGetFileInfo.c)
 *     ZipReaderInitialize @ 0x180361C28 (ZipReaderInitialize.c)
 *     ZipReaderParseFile @ 0x180361CC8 (ZipReaderParseFile.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Read @ 0x180361E20 (Read.c)
 *     Seek @ 0x180361E68 (Seek.c)
 *     Size @ 0x180361EC8 (Size.c)
 *     Write @ 0x180361F40 (Write.c)
 *     ZipFileWriterWriteCde @ 0x180361FB4 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x1803621C4 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x1803624D0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18036271C (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18036286C (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x180362A90 (ZippFileWriterWriteRawData.c)
 *     ZipEocdRead @ 0x180362C90 (ZipEocdRead.c)
 *     ZippEocdLoadEocd64RecordIfNeeded @ 0x180362ED4 (ZippEocdLoadEocd64RecordIfNeeded.c)
 *     ZippEocdLoadFileTail @ 0x180363004 (ZippEocdLoadFileTail.c)
 *     ZippEocdReadEocd64Locator @ 0x180363128 (ZippEocdReadEocd64Locator.c)
 *     ZippEocdReadEocd64Record @ 0x1803631C0 (ZippEocdReadEocd64Record.c)
 *     ZippEocdReadEocdRecord @ 0x180363288 (ZippEocdReadEocdRecord.c)
 *     ZippEocdVerify @ 0x180363350 (ZippEocdVerify.c)
 *     ZipCdGetEntry @ 0x18036343C (ZipCdGetEntry.c)
 *     ZipCdRead @ 0x180363498 (ZipCdRead.c)
 *     ZipCdeExtract @ 0x1803636CC (ZipCdeExtract.c)
 *     ZipCdeRead @ 0x180363818 (ZipCdeRead.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 *     ZippCdeExtractRaw @ 0x180363C08 (ZippCdeExtractRaw.c)
 *     ZippCdeFindZip64Ebh @ 0x180363D60 (ZippCdeFindZip64Ebh.c)
 *     ZippCdeGetOffsetToData @ 0x180363E84 (ZippCdeGetOffsetToData.c)
 *     ZippCdeReadCfh @ 0x180363F54 (ZippCdeReadCfh.c)
 *     ZippCdeReadEbh @ 0x1803641BC (ZippCdeReadEbh.c)
 *     ZippCdeReadFh @ 0x180364238 (ZippCdeReadFh.c)
 *     ZippCdeReadLfh @ 0x1803642DC (ZippCdeReadLfh.c)
 *     ZippCdeReadZip64Eb @ 0x1803643FC (ZippCdeReadZip64Eb.c)
 *     ZippCdeVerify @ 0x18036459C (ZippCdeVerify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogErrorFxn(__int64 a1, int a2)
{
  signed __int32 v3; // edx
  int v4; // ett
  __int64 v5; // rcx
  __int64 result; // rax

  do
  {
    v3 = (dword_18048A960 + 1) % 32;
    v4 = dword_18048A960;
  }
  while ( v4 != _InterlockedCompareExchange(&dword_18048A960, v3, dword_18048A960) );
  v5 = 264LL * v3;
  result = 0LL;
  *(_DWORD *)&g_ZipErr[v5 + 256] = a2;
  g_ZipErr[v5] = 0;
  g_ZipErr[v5 + 128] = 0;
  *(_DWORD *)&g_ZipErr[v5 + 260] = 0;
  return result;
}
