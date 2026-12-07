/*
 * XREFs of ?_LockDrive@CCDBurn@@CAHPEBGH@Z
 * Callers:
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::_LockDrive(const unsigned __int16 *a1, int a2)
{
  unsigned int v2; // edi
  HANDLE FileW; // rsi
  BOOL v5; // ebx
  bool InBuffer[4]; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  v2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    InBuffer[0] = a2 != 0;
    v5 = DeviceIoControl(FileW, 0x2D4804u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(FileW);
    LOBYTE(v2) = v5;
  }
  return v2;
}
