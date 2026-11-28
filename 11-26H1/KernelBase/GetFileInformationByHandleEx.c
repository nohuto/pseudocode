/*
 * XREFs of GetFileInformationByHandleEx @ 0x180003FF0
 * Callers:
 *     BasepRemoteIsSMBv1 @ 0x1800039C8 (BasepRemoteIsSMBv1.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x180003B98 (BasepIsCopyOverSMB311OrNewer.c)
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180127A68 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     ??$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z @ 0x18015CD24 (--$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileInformationByHandleEx(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  int v5; // r10d
  int v6; // edx
  FS_INFORMATION_CLASS v7; // r11d
  BOOLEAN RestartScan; // si
  FILE_INFORMATION_CLASS v10; // ecx
  DWORD v11; // eax
  NTSTATUS Status; // eax
  BOOL result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  RestartScan = 0;
  IoStatusBlock = 0LL;
  if ( FileInformationClass == FileRemoteProtocolInfo )
  {
    v10 = FileRemoteProtocolInformation;
    v11 = 116;
  }
  else if ( FileInformationClass == FileIdInfo )
  {
    v10 = FileIdInformation;
    v11 = 24;
  }
  else
  {
    if ( FileInformationClass )
    {
      switch ( FileInformationClass )
      {
        case FileStandardInfo:
          v10 = FileStandardInformation;
          v11 = 24;
          goto LABEL_5;
        case FileNameInfo:
          v10 = FileNameInformation;
          v11 = 8;
          goto LABEL_5;
        case FileStreamInfo:
          v10 = FileStreamInformation;
          v11 = 32;
          goto LABEL_5;
        case FileCompressionInfo:
          v10 = FileCompressionInformation;
          v11 = 16;
          goto LABEL_5;
        case FileAttributeTagInfo:
          v10 = FileAttributeTagInformation;
          v11 = 8;
          goto LABEL_5;
        case FileIdBothDirectoryInfo:
          v10 = FileIdBothDirectoryInformation;
          v11 = 112;
          v6 = 1;
          goto LABEL_5;
        case FileIdBothDirectoryRestartInfo:
          v6 = 1;
          v10 = FileIdBothDirectoryInformation;
          RestartScan = 1;
          v11 = 112;
          goto LABEL_5;
        case FileFullDirectoryInfo:
          v10 = FileFullDirectoryInformation;
          v11 = 72;
          v6 = 1;
          goto LABEL_5;
        case FileFullDirectoryRestartInfo:
          v6 = 1;
          v10 = FileFullDirectoryInformation;
          RestartScan = 1;
          v11 = 72;
          goto LABEL_5;
        case FileStorageInfo:
          v10 = 0;
          v11 = 28;
          v7 = FileFsSectorSizeInformation;
          v5 = 1;
          goto LABEL_5;
        case FileAlignmentInfo:
          v10 = FileAlignmentInformation;
          v11 = 4;
          goto LABEL_5;
        case FileIdExtdDirectoryInfo:
          v10 = FileIdExtdDirectoryInformation;
          v11 = 96;
          v6 = 1;
          goto LABEL_5;
        case FileIdExtdDirectoryRestartInfo:
          v6 = 1;
          v10 = FileIdExtdDirectoryInformation;
          RestartScan = 1;
          v11 = 96;
          goto LABEL_5;
        case FileCaseSensitiveInfo:
          v10 = FileCaseSensitiveInformation;
          v11 = 4;
          goto LABEL_5;
        case FileNormalizedNameInfo:
          v10 = FileNormalizedNameInformation;
          v11 = 8;
          goto LABEL_5;
        default:
          RtlSetLastWin32Error(0x57u);
          result = 0;
          break;
      }
      return result;
    }
    v10 = FileBasicInformation;
    v11 = 40;
  }
LABEL_5:
  if ( v11 > dwBufferSize )
  {
    RtlSetLastWin32Error(0x18u);
    return 0;
  }
  else
  {
    if ( v5 )
    {
      Status = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v7);
    }
    else if ( v6 )
    {
      Status = NtQueryDirectoryFile(
                 hFile,
                 0LL,
                 0LL,
                 0LL,
                 &IoStatusBlock,
                 lpFileInformation,
                 dwBufferSize,
                 v10,
                 0,
                 0LL,
                 RestartScan);
      if ( Status == 259 )
      {
        Status = NtWaitForSingleObject(hFile, 0, 0LL);
        if ( Status < 0 )
          goto LABEL_10;
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = NtQueryInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v10);
    }
    if ( Status < 0 )
    {
LABEL_10:
      BaseSetLastNTError((unsigned int)Status);
      return 0;
    }
    if ( FileInformationClass != FileStreamInfo || IoStatusBlock.Information )
    {
      return 1;
    }
    else
    {
      BaseSetLastNTError(3221225489LL);
      return 0;
    }
  }
}
