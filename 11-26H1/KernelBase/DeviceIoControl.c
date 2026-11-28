/*
 * XREFs of DeviceIoControl @ 0x180026BE0
 * Callers:
 *     GetVolumeNameForRoot @ 0x18004F1B0 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800C40A4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800C43F4 (BasepGetVolumeGUIDFromNTName.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E6210 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800EB1F0 (FindFirstVolumeW.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 *     NotifyMountMgr @ 0x1800FBF00 (NotifyMountMgr.c)
 *     BasepProcessNameGrafting @ 0x1800FF324 (BasepProcessNameGrafting.c)
 *     InternalRemoveDirectoryW @ 0x180105A48 (InternalRemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x180114570 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18011AE60 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeNameForRoot @ 0x18012B360 (DeleteVolumeNameForRoot.c)
 *     AreShortNamesEnabled @ 0x180141530 (AreShortNamesEnabled.c)
 *     GetDiskSpaceInformationWCOS @ 0x180190E60 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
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
  HANDLE hEvent; // r10
  LPOVERLAPPED v14; // rcx
  NTSTATUS v15; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v9 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v14 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v14 = lpOverlapped;
    if ( v9 == 9 )
      v15 = NtFsControlFile(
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
    else
      v15 = NtDeviceIoControlFile(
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
    Status = v15;
    if ( (unsigned int)v15 >> 30 != 3 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v15 >= 0 && v15 != 259 )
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
    if ( (unsigned int)Status >> 30 != 3 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    goto LABEL_17;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
