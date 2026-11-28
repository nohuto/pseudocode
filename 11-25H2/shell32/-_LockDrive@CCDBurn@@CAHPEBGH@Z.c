/*
 * XREFs of ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x1802573E8
 * Callers:
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x1802245F8 (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x1802572E0 (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
