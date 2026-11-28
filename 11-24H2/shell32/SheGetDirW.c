/*
 * XREFs of SheGetDirW @ 0x180247458
 * Callers:
 *     SheGetDirA @ 0x1802473A0 (SheGetDirA.c)
 *     SheSetCurDrive @ 0x180247600 (SheSetCurDrive.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SheGetEnvVarW @ 0x180247530 (SheGetEnvVarW.c)
 */

__int64 __fastcall SheGetDirW(int a1, __int64 a2)
{
  unsigned int v2; // edi
  __int16 v5; // si
  char *EnvVarW; // rax
  _WORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h]

  v2 = 0;
  if ( !a1 )
  {
    GetCurrentDirectoryW(0x104u, (LPWSTR)a2);
    return 0LL;
  }
  v8 = 58;
  v5 = a1 + 64;
  v7[0] = 61;
  v7[1] = a1 + 64;
  EnvVarW = (char *)SheGetEnvVarW(v7);
  if ( !EnvVarW )
  {
    *(_WORD *)a2 = v5;
    *(_DWORD *)(a2 + 2) = 6029370;
    *(_WORD *)(a2 + 6) = 0;
LABEL_6:
    LOBYTE(v2) = GetFileAttributesW((LPCWSTR)a2) == -1;
    return v2;
  }
  if ( (int)StringCchCopyW((char *)a2, 260LL, EnvVarW) >= 0 )
    goto LABEL_6;
  return 1LL;
}
