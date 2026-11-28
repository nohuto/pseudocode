/*
 * XREFs of SiIsWinPeHardDiskZeroUfdBoot @ 0x18034F1F0
 * Callers:
 *     SiGetBiosSystemDisk @ 0x18034EEE4 (SiGetBiosSystemDisk.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x18019B7DC (_snwscanf_s.c)
 *     SiGetBootDeviceNameFromRegistry @ 0x18034D56C (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x18034DC0C (SiIsWinPEBoot.c)
 *     SiIssueSynchronousIoctl @ 0x18034DCA0 (SiIssueSynchronousIoctl.c)
 *     SiTranslateSymbolicLink @ 0x18034DEB8 (SiTranslateSymbolicLink.c)
 */

bool __fastcall SiIsWinPeHardDiskZeroUfdBoot(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  bool result; // al
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // zf
  int v11; // [rsp+30h] [rbp-9h] BYREF
  int v12; // [rsp+34h] [rbp-5h] BYREF
  int v13; // [rsp+38h] [rbp-1h] BYREF
  wchar_t *Buffer; // [rsp+40h] [rbp+7h] BYREF
  const WCHAR *v15; // [rsp+48h] [rbp+Fh] BYREF
  int v16; // [rsp+50h] [rbp+17h] BYREF
  __int64 v17; // [rsp+54h] [rbp+1Bh]
  __int128 v18; // [rsp+60h] [rbp+27h] BYREF
  __int128 v19; // [rsp+70h] [rbp+37h]
  __int64 v20; // [rsp+80h] [rbp+47h]

  v4 = 0;
  Buffer = 0LL;
  v15 = 0LL;
  v12 = 0;
  v11 = 0;
  HIDWORD(v17) = 0;
  v13 = 0;
  result = SiIsWinPEBoot(a1, a2, a3, a4);
  if ( result )
  {
    if ( (int)SiGetBootDeviceNameFromRegistry((int)L"FirmwareBootDevice", &Buffer, v6, v7) >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( Buffer[v8] );
      if ( snwscanf_s(Buffer, v8 + 1, L"multi(%d)disk(%d)rdisk(%d)", &v11, &v12, &v13) == 3
        && !v11
        && !v12
        && !v13
        && SiTranslateSymbolicLink(L"\\ArcName\\multi(0)disk(0)rdisk(0)", (PWCH *)&v15) >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        v20 = 0LL;
        v17 = 0LL;
        v16 = 0;
        v18 = 0LL;
        v19 = 0LL;
        v9 = SiIssueSynchronousIoctl(v15, 0x2D1400u, &v16, 0xCu, &v18, 0x28u);
        if ( v9 >= 0 )
          v10 = HIDWORD(v19) == 7;
        else
          v10 = v9 == -1073741766;
        if ( v10 )
          return 1;
      }
    }
    return v4;
  }
  return result;
}
