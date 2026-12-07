/*
 * XREFs of PfSnIsVolumeMounted
 * Callers:
 *     PfSnOpenVolumesForPrefetch
 * Callees:
 *     IopCreateFile
 *     NtClose
 *     NtQueryVolumeInformationFile
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnIsVolumeMounted(PCWSTR SourceString, int *a2, int *a3)
{
  int v5; // ebx
  int v6; // ecx
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-49h]
  __int64 FsInformation; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-11h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-1h] BYREF
  _SLIST_ENTRY v12; // [rsp+A8h] [rbp+Fh] BYREF
  UNICODE_STRING *p_DestinationString; // [rsp+B8h] [rbp+1Fh]
  int v14; // [rsp+C0h] [rbp+27h]
  int v15; // [rsp+C4h] [rbp+2Bh]
  __int128 v16; // [rsp+C8h] [rbp+2Fh]
  HANDLE FileHandle; // [rsp+118h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  FsInformation = 0LL;
  HIDWORD(v12.Next) = 0;
  v15 = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  p_DestinationString = &DestinationString;
  LODWORD(v12.Next) = 48;
  LODWORD(NumberOfBytes) = 0;
  *((_QWORD *)&v12.Next + 1) = 0LL;
  v14 = 576;
  v16 = 0LL;
  v5 = IopCreateFile(
         &FileHandle,
         1048704,
         &v12,
         (NTSTATUS *)&IoStatusBlock.0,
         0LL,
         0,
         7,
         1u,
         32,
         0LL,
         NumberOfBytes,
         0,
         0LL,
         0,
         32,
         0LL);
  if ( v5 >= 0 )
  {
    v5 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
    if ( (v5 & 0xC0000000) != 0xC0000000 )
    {
      v5 = 0;
      v6 = BYTE4(FsInformation) & 1;
      *a2 = (HIDWORD(FsInformation) >> 5) & 1;
      *a3 = v6;
    }
    NtClose(FileHandle);
  }
  return (unsigned int)v5;
}
