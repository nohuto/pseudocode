/*
 * XREFs of hgets @ 0x1800E4950
 * Callers:
 *     <none>
 * Callees:
 *     ReadFile @ 0x18001AE70 (ReadFile.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SetFilePointerEx @ 0x18001CE70 (SetFilePointerEx.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char *__fastcall hgets(char *lpBuffer, int a2, void *a3)
{
  LARGE_INTEGER v6; // rbx
  int v7; // eax
  DWORD v8; // edx
  __int64 v9; // rsi
  __int64 v10; // r14
  LARGE_INTEGER v11; // r8
  char *v13; // r15
  BOOL v14; // eax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-40h] BYREF
  __int64 FileInformation; // [rsp+38h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  NumberOfBytesRead = 0;
  if ( a2 <= 1 )
    return 0LL;
  v6.QuadPart = 0LL;
  FileInformation = 0LL;
  v19 = 0LL;
  IoStatusBlock = 0LL;
  v18 = 0LL;
  v7 = NtQueryInformationFile(a3, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v7 < 0 )
    goto LABEL_23;
  if ( FileInformation < 0 )
  {
    RtlSetLastWin32Error(0x83u);
    goto LABEL_6;
  }
  v7 = NtSetInformationFile(a3, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v7 < 0 )
LABEL_23:
    BaseSetLastNTError(v7);
  else
    v6.QuadPart = FileInformation;
LABEL_6:
  if ( !ReadFile(a3, lpBuffer, a2 - 1, &NumberOfBytesRead, 0LL) )
    return 0LL;
  v8 = NumberOfBytesRead;
  if ( !NumberOfBytesRead )
    return 0LL;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = (unsigned int)v9;
    v11 = v6;
    if ( (unsigned int)v9 >= v8 )
      break;
    ++v6.QuadPart;
    if ( lpBuffer[v9] == 13 )
    {
      lpBuffer[v9] = 10;
      v13 = &lpBuffer[(unsigned int)(v9 + 1)];
      if ( (int)v9 + 1 >= v8 )
      {
        v14 = ReadFile(a3, &lpBuffer[(unsigned int)(v9 + 1)], 1u, &NumberOfBytesRead, 0LL);
        v8 = NumberOfBytesRead;
        if ( v14 && NumberOfBytesRead == 1 && *v13 == 10 )
          ++v6.QuadPart;
      }
      else
      {
        if ( *v13 != 10 )
          v6 = v11;
        ++v6.QuadPart;
      }
    }
    v9 = (unsigned int)(v9 + 1);
    if ( lpBuffer[v10] == 10 )
    {
      lpBuffer[v9] = 0;
      SetFilePointerEx(a3, v6, 0LL, 0);
      return lpBuffer;
    }
  }
  lpBuffer[v9] = 0;
  return lpBuffer;
}
