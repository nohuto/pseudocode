/*
 * XREFs of ProcessAutoexec
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     ProcessCommand
 *     StrTokEx
 */

__int64 __fastcall ProcessAutoexec(PWSTR *Environment)
{
  unsigned __int8 *v2; // rdi
  unsigned int v3; // r12d
  UINT v4; // ebx
  HANDLE FileW; // r15
  DWORD FileSize; // eax
  unsigned __int8 *v8; // rbx
  DWORD v9; // r14d
  unsigned __int8 *v10; // rax
  unsigned __int8 *v11; // rsi
  unsigned __int8 *i; // rax
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // dl
  const CHAR *v16; // rbx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int8 *v18; // [rsp+48h] [rbp-38h] BYREF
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
  {
    return 0LL;
  }
  FileSize = GetFileSize(FileW, 0LL);
  v8 = 0LL;
  v9 = FileSize;
  if ( FileSize != -1 )
  {
    v10 = (unsigned __int8 *)LocalAlloc(0x40u, FileSize + 1);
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
        for ( i = StrTokEx(&v18, (unsigned __int8 *)&v19); i; i = StrTokEx(&v18, (unsigned __int8 *)&v19) )
        {
          v13 = *i;
          if ( *i )
          {
            v14 = *i;
            do
            {
              v13 = v14;
              if ( v14 != 32 )
              {
                break;
              }
              v13 = *++i;
              v14 = *i;
            }
            while ( *i );
          }
          v15 = v13;
          if ( v13 == 64 )
          {
            v15 = i[1];
          }
          v16 = (const CHAR *)(i + 1);
          if ( v13 != 64 )
          {
            v16 = (const CHAR *)i;
          }
          while ( v15 == 32 )
          {
            v15 = *++v16;
          }
          if ( !_strnicmp(v16, "Path", 4uLL) )
          {
            ProcessCommand(v16, Environment);
          }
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
  {
    LocalFree(v2);
  }
  return v3;
}
