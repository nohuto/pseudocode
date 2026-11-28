/*
 * XREFs of SiIsWinPeHardDiskZeroUfdBoot @ 0x18035FF90
 * Callers:
 *     SiGetBiosSystemDisk @ 0x18035FC90 (SiGetBiosSystemDisk.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x1801FFCC8 (_snwscanf_s.c)
 *     SiGetBootDeviceNameFromRegistry @ 0x18035E428 (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x18035EB00 (SiIsWinPEBoot.c)
 *     SiIssueSynchronousIoctl @ 0x18035EB94 (SiIssueSynchronousIoctl.c)
 *     SiTranslateSymbolicLink @ 0x18035EDB0 (SiTranslateSymbolicLink.c)
 */

bool __fastcall SiIsWinPeHardDiskZeroUfdBoot(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  bool result; // al
  __int64 v6; // r8
  int v7; // r9d
  wchar_t *v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  bool v11; // zf
  int v12; // [rsp+30h] [rbp-9h] BYREF
  int v13; // [rsp+34h] [rbp-5h] BYREF
  int v14; // [rsp+38h] [rbp-1h] BYREF
  wchar_t *Buffer; // [rsp+40h] [rbp+7h] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp+Fh] BYREF
  int v17; // [rsp+50h] [rbp+17h] BYREF
  __int64 v18; // [rsp+54h] [rbp+1Bh]
  __int128 v19; // [rsp+60h] [rbp+27h] BYREF
  __int128 v20; // [rsp+70h] [rbp+37h]
  __int64 v21; // [rsp+80h] [rbp+47h]

  v4 = 0;
  Buffer = 0LL;
  v16 = 0LL;
  v13 = 0;
  v12 = 0;
  HIDWORD(v18) = 0;
  v14 = 0;
  result = SiIsWinPEBoot(a1, a2, a3, a4);
  if ( result )
  {
    if ( (int)SiGetBootDeviceNameFromRegistry((int)L"FirmwareBootDevice", &Buffer, v6, v7) >= 0 )
    {
      v8 = Buffer;
      v9 = -1LL;
      do
        ++v9;
      while ( Buffer[v9] );
      if ( snwscanf_s(Buffer, v9 + 1, L"multi(%d)disk(%d)rdisk(%d)", &v12, &v13, &v14) == 3
        && !v12
        && !v13
        && !v14
        && SiTranslateSymbolicLink(L"\\ArcName\\multi(0)disk(0)rdisk(0)", (PWCH *)&v16) >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        v21 = 0LL;
        v18 = 0LL;
        v17 = 0;
        v19 = 0LL;
        v20 = 0LL;
        v10 = SiIssueSynchronousIoctl(v16, 0x2D1400u, &v17, 0xCu, &v19, 0x28u);
        if ( v10 >= 0 )
          v11 = HIDWORD(v20) == 7;
        else
          v11 = v10 == -1073741766;
        if ( v11 )
          return 1;
      }
    }
    return v4;
  }
  return result;
}
