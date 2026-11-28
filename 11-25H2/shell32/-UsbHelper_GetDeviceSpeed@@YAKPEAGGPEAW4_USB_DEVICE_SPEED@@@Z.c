/*
 * XREFs of ?UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z @ 0x1805949EC
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     free @ 0x180234088 (free.c)
 *     _o_malloc_0 @ 0x1802340AC (_o_malloc_0.c)
 */

__int64 __fastcall UsbHelper_GetDeviceSpeed(unsigned __int16 *a1, unsigned __int16 a2, enum _USB_DEVICE_SPEED *a3)
{
  DWORD LastError; // ebx
  int v4; // ebp
  unsigned __int8 *v6; // rdi
  HANDLE FileW; // rsi
  unsigned __int8 *lpOutBuffer; // rax
  DWORD BytesReturned; // [rsp+78h] [rbp+20h] BYREF

  LastError = 0;
  v4 = a2;
  BytesReturned = 0;
  v6 = 0LL;
  FileW = CreateFileW(a1, 0, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_2;
  lpOutBuffer = (unsigned __int8 *)o_malloc_0(0x23uLL);
  v6 = lpOutBuffer;
  if ( lpOutBuffer )
  {
    *(_DWORD *)lpOutBuffer = v4;
    if ( !DeviceIoControl(FileW, 0x220448u, lpOutBuffer, 0x23u, lpOutBuffer, 0x23u, &BytesReturned, 0LL) )
    {
LABEL_2:
      LastError = GetLastError();
      goto LABEL_7;
    }
    *a3 = v6[23];
  }
  else
  {
    LastError = 14;
  }
LABEL_7:
  free(v6);
  if ( FileW != (HANDLE)-1LL )
    CloseHandle(FileW);
  return LastError;
}
