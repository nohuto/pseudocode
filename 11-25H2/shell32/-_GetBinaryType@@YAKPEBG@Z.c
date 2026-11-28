/*
 * XREFs of ?_GetBinaryType@@YAKPEBG@Z @ 0x18027F118
 * Callers:
 *     ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z @ 0x18027F25C (-_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall _GetBinaryType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-178h] BYREF
  _WORD Buffer[30]; // [rsp+50h] [rbp-168h] BYREF
  LONG lDistanceToMove; // [rsp+8Ch] [rbp-12Ch]
  _BYTE v7[4]; // [rsp+90h] [rbp-128h] BYREF
  unsigned __int16 v8; // [rsp+94h] [rbp-124h]

  v1 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    NumberOfBytesRead = 0;
    memset_0(Buffer, 0, 0x40uLL);
    if ( ReadFile(FileW, Buffer, 0x40u, &NumberOfBytesRead, 0LL) )
    {
      if ( Buffer[0] == 23117 && SetFilePointer(FileW, lDistanceToMove, 0LL, 0) != -1 )
      {
        memset_0(v7, 0, 0x108uLL);
        if ( ReadFile(FileW, v7, 0x108u, &NumberOfBytesRead, 0LL) )
          v1 = v8;
      }
    }
    CloseHandle(FileW);
  }
  return v1;
}
