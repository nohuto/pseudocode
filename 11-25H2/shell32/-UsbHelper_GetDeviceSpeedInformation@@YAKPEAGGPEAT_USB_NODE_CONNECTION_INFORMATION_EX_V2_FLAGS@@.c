/*
 * XREFs of ?UsbHelper_GetDeviceSpeedInformation@@YAKPEAGGPEAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z @ 0x180594ADC
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall UsbHelper_GetDeviceSpeedInformation(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        union _USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS *a3)
{
  DWORD LastError; // ebx
  int v4; // ebp
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  _DWORD OutBuffer[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]

  LastError = 0;
  v4 = a2;
  BytesReturned = 0;
  v10 = 0LL;
  FileW = CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return GetLastError();
  }
  else
  {
    LODWORD(v10) = v10 | 7;
    OutBuffer[1] = 16;
    OutBuffer[0] = v4;
    if ( DeviceIoControl(FileW, 0x22045Cu, OutBuffer, 0x10u, OutBuffer, 0x10u, &BytesReturned, 0LL) )
      *(_DWORD *)a3 = HIDWORD(v10);
    else
      LastError = GetLastError();
    CloseHandle(FileW);
  }
  return LastError;
}
