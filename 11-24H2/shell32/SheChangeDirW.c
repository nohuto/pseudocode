/*
 * XREFs of SheChangeDirW @ 0x180247130
 * Callers:
 *     SheChangeDirA @ 0x180246DA0 (SheChangeDirA.c)
 *     SheSetCurDrive @ 0x180247600 (SheSetCurDrive.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     SheGetEnvVarW @ 0x180247530 (SheGetEnvVarW.c)
 *     SheSetEnvVarW @ 0x180247678 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirW(WCHAR *a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  WCHAR v4; // cx
  WCHAR v5; // si
  WCHAR v6; // ax
  WCHAR *EnvVarW; // rax
  __int64 v9; // rax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  DWORD FileAttributesW; // eax
  LPWSTR FilePart; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v14; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR v15; // [rsp+32h] [rbp-D6h]
  int v16; // [rsp+34h] [rbp-D4h]
  WCHAR FileName; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+3Ah] [rbp-CEh]
  unsigned __int16 v19; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR Buffer[264]; // [rsp+248h] [rbp+140h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  FilePart = 0LL;
  GetCurrentDirectoryW(0x104u, Buffer);
  v3 = (unsigned __int16)CharUpperW((LPWSTR)Buffer[0]);
  v4 = *a1;
  v5 = v3;
  v14 = 61;
  if ( IsCharAlphaW(v4) && a1[1] == 58 )
  {
    v6 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    a1 += 2;
  }
  else
  {
    v6 = v5;
  }
  v15 = v6;
  v16 = 58;
  if ( *a1 == 92 || *a1 == 47 )
  {
    FileName = v6;
    v10 = &v19;
    v18 = 58;
    v11 = 258LL;
  }
  else
  {
    EnvVarW = (WCHAR *)SheGetEnvVarW(&v14);
    FilePart = EnvVarW;
    if ( EnvVarW )
    {
      if ( (int)StringCchCopyW((char *)&FileName, 260LL, (char *)EnvVarW) < 0 )
        return 111LL;
    }
    else
    {
      FileName = v15;
      v18 = v16;
      v19 = 0;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( *(&FileName + v9) );
    FilePart = &FileName + v9;
    *FilePart++ = 92;
    v10 = FilePart;
    v11 = 260 - (FilePart - &FileName);
  }
  if ( (int)StringCchCopyW((char *)v10, v11, (char *)a1) < 0 )
    return 111LL;
  if ( !GetFullPathNameW(&FileName, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5LL;
  if ( (unsigned int)SheSetEnvVarW(&v14, Buffer) )
    return 8LL;
  SetCurrentDirectoryW(Buffer);
  if ( (int)StringCchCopyW((char *)g_szCurDrvDirW, 260LL, (char *)Buffer) < 0 )
    return 111;
  return v2;
}
