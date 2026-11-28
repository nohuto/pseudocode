/*
 * XREFs of ProcessAutoexec @ 0x180244624
 * Callers:
 *     RegenerateUserEnvironment @ 0x180244B20 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ProcessCommand @ 0x18024488C (ProcessCommand.c)
 *     StrTokEx @ 0x180244FCC (StrTokEx.c)
 */

__int64 __fastcall ProcessAutoexec(PWSTR *Environment)
{
  void *v2; // rdi
  unsigned int v3; // r12d
  UINT v4; // ebx
  HANDLE FileW; // r15
  DWORD FileSize; // eax
  _BYTE *v8; // rbx
  DWORD v9; // r14d
  HLOCAL v10; // rax
  HLOCAL v11; // rsi
  const CHAR *i; // rax
  CHAR v13; // cl
  CHAR v14; // dl
  CHAR v15; // dl
  const CHAR *v16; // rbx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL v18; // [rsp+48h] [rbp-38h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  WCHAR FileName[16]; // [rsp+58h] [rbp-28h] BYREF

  NumberOfBytesRead = 0;
  v19 = 854566;
  wcscpy(FileName, L"c:\\autoexec.bat");
  v2 = 0LL;
  v3 = 0;
  v4 = SetErrorMode(0x8001u);
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  SetErrorMode(v4);
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  FileSize = GetFileSize(FileW, 0LL);
  v8 = 0LL;
  v9 = FileSize;
  if ( FileSize != -1 )
  {
    v10 = LocalAlloc(0x40u, FileSize + 1);
    v18 = v10;
    v11 = v10;
    v2 = v10;
    v8 = v10;
    if ( v10 )
    {
      v3 = ReadFile(FileW, v10, v9, &NumberOfBytesRead, 0LL);
      if ( v3 )
      {
        v8[NumberOfBytesRead] = 0;
        for ( i = (const CHAR *)StrTokEx(&v18, &v19); i; i = (const CHAR *)StrTokEx(&v18, &v19) )
        {
          v13 = *i;
          if ( *i )
          {
            v14 = *i;
            do
            {
              v13 = v14;
              if ( v14 != 32 )
                break;
              v13 = *++i;
              v14 = *i;
            }
            while ( *i );
          }
          v15 = v13;
          if ( v13 == 64 )
            v15 = i[1];
          v16 = i + 1;
          if ( v13 != 64 )
            v16 = i;
          while ( v15 == 32 )
            v15 = *++v16;
          if ( !_strnicmp(v16, "Path", 4uLL) )
            ProcessCommand(v16, Environment);
          if ( !_strnicmp(v16, "SET", 3uLL) )
          {
            while ( *v16 )
            {
              if ( *v16 == 32 )
              {
                ProcessCommand(v16, Environment);
                break;
              }
              ++v16;
            }
          }
        }
        v2 = v11;
        v8 = v11;
      }
    }
  }
  CloseHandle(FileW);
  if ( v8 )
    LocalFree(v2);
  return v3;
}
