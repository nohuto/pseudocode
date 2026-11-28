/*
 * XREFs of DeviceIoControl @ 0x18001BA40
 * Callers:
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18001F860 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x1800D2600 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E4BA0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800E7700 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800EFB08 (BasepGetVolumeGUIDFromNTName.c)
 *     DeleteVolumeMountPointW @ 0x1800F7B00 (DeleteVolumeMountPointW.c)
 *     NotifyMountMgr @ 0x1800F7F70 (NotifyMountMgr.c)
 *     InternalRemoveDirectoryW @ 0x180101468 (InternalRemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x180110B90 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180117374 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeNameForRoot @ 0x180125C64 (DeleteVolumeNameForRoot.c)
 *     AreShortNamesEnabled @ 0x1801381F0 (AreShortNamesEnabled.c)
 *     GetDiskSpaceInformationWCOS @ 0x1801922A0 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeviceIoControl(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  DWORD v9; // eax
  NTSTATUS v10; // eax
  int Status; // ecx
  __int64 v13; // rcx
  LPOVERLAPPED v14; // r11
  HANDLE hEvent; // rdx
  NTSTATUS v16; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v9 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    v13 = (__int64)lpOverlapped->hEvent & 1;
    v14 = 0LL;
    hEvent = lpOverlapped->hEvent;
    if ( v9 == 9 )
    {
      if ( !v13 )
        v14 = lpOverlapped;
      v16 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v14,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( !v13 )
        v14 = lpOverlapped;
      v16 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v14,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    Status = v16;
    if ( (v16 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v16 >= 0 && v16 != 259 )
      return 1;
LABEL_17:
    BaseSetLastNTError(Status);
    return 0;
  }
  IoStatusBlock = 0LL;
  if ( v9 == 9 )
    v10 = NtFsControlFile(
            hDevice,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            dwIoControlCode,
            lpInBuffer,
            nInBufferSize,
            lpOutBuffer,
            nOutBufferSize);
  else
    v10 = NtDeviceIoControlFile(
            hDevice,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            dwIoControlCode,
            lpInBuffer,
            nInBufferSize,
            lpOutBuffer,
            nOutBufferSize);
  Status = v10;
  if ( v10 == 259 )
  {
    Status = NtWaitForSingleObject(hDevice, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    goto LABEL_17;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
