/*
 * XREFs of ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x180282A78
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x180282304 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall GetModuleTargetArchitecture(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  DWORD v3; // eax
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-C0h] BYREF
  _WORD Buffer[30]; // [rsp+50h] [rbp-B0h] BYREF
  LONG lDistanceToMove; // [rsp+8Ch] [rbp-74h]
  _BYTE v8[4]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v9; // [rsp+94h] [rbp-6Ch]

  v1 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    NumberOfBytesRead = 0;
    memset_0(Buffer, 0, 0x40uLL);
    memset_0(v8, 0, 0x108uLL);
    if ( ReadFile(FileW, Buffer, 0x40u, &NumberOfBytesRead, 0LL) )
    {
      if ( NumberOfBytesRead == 64 && Buffer[0] == 23117 )
      {
        v3 = SetFilePointer(FileW, lDistanceToMove, 0LL, 0);
        if ( v3 == lDistanceToMove && ReadFile(FileW, v8, 0x108u, &NumberOfBytesRead, 0LL) && NumberOfBytesRead == 264 )
          v1 = v9;
      }
    }
    CloseHandle(FileW);
  }
  return v1;
}
