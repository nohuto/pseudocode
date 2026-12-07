/*
 * XREFs of DeviceIoControl
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 *     BasepGetVolumeGUIDFromNTName
 * Callees:
 *     BaseSetLastNTError
 */

BOOL DeviceIoControl(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  NTSTATUS v9; // eax
  int Status; // ecx
  _IO_STATUS_BLOCK v12; // [rsp+50h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( (dwIoControlCode & 0xFFFF0000) == 0x90000 )
  {
    v9 = NtFsControlFile(
           hDevice,
           0LL,
           0LL,
           0LL,
           &v12,
           dwIoControlCode,
           lpInBuffer,
           nInBufferSize,
           lpOutBuffer,
           nOutBufferSize);
  }
  else
  {
    v9 = NtDeviceIoControlFile(
           hDevice,
           0LL,
           0LL,
           0LL,
           &v12,
           dwIoControlCode,
           lpInBuffer,
           nInBufferSize,
           lpOutBuffer,
           nOutBufferSize);
  }
  Status = v9;
  if ( v9 == STATUS_PENDING )
  {
    Status = NtWaitForSingleObject(hDevice, 0, 0LL);
    if ( Status >= 0 )
    {
      Status = v12.Status;
    }
  }
  if ( Status < 0 )
  {
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
    {
      *lpBytesReturned = v12.Information;
    }
    BaseSetLastNTError(Status);
    return 0;
  }
  else
  {
    if ( lpBytesReturned )
    {
      *lpBytesReturned = v12.Information;
    }
    return 1;
  }
}
