/*
 * XREFs of hgets @ 0x1800C0C40
 * Callers:
 *     <none>
 * Callees:
 *     ReadFile @ 0x180025E80 (ReadFile.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     SetFilePointerEx @ 0x1800C0E00 (SetFilePointerEx.c)
 */

char *__fastcall hgets(char *lpBuffer, int a2, void *a3)
{
  LARGE_INTEGER v6; // rbx
  int v7; // eax
  DWORD v8; // edx
  __int64 v9; // rsi
  __int64 v10; // r14
  LONGLONG v11; // r13
  BOOL v13; // eax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-40h] BYREF
  __int64 FileInformation; // [rsp+38h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  NumberOfBytesRead = 0;
  if ( a2 <= 1 )
    return 0LL;
  FileInformation = 0LL;
  v18 = 0LL;
  v6.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  v17 = 0LL;
  v7 = NtQueryInformationFile(a3, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v7 < 0 )
    goto LABEL_21;
  if ( FileInformation < 0 )
  {
    RtlSetLastWin32Error(0x83u);
    goto LABEL_6;
  }
  v7 = NtSetInformationFile(a3, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v7 < 0 )
LABEL_21:
    BaseSetLastNTError(v7);
  else
    v6.QuadPart = FileInformation;
LABEL_6:
  if ( !ReadFile(a3, lpBuffer, a2 - 1, &NumberOfBytesRead, 0LL) )
    return 0LL;
  v8 = NumberOfBytesRead;
  if ( !NumberOfBytesRead )
    return 0LL;
  LODWORD(v9) = 0;
  while ( 1 )
  {
    v10 = (unsigned int)v9;
    if ( (unsigned int)v9 >= v8 )
      break;
    v11 = v6.QuadPart++;
    if ( lpBuffer[(unsigned int)v9] == 13 )
    {
      lpBuffer[(unsigned int)v9] = 10;
      if ( (int)v9 + 1 < v8
        || (v13 = ReadFile(a3, &lpBuffer[(unsigned int)(v9 + 1)], 1u, &NumberOfBytesRead, 0LL),
            v8 = NumberOfBytesRead,
            v13)
        && NumberOfBytesRead == 1 )
      {
        if ( lpBuffer[(unsigned int)(v9 + 1)] == 10 )
          v6.QuadPart = v11 + 2;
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
  lpBuffer[(unsigned int)v9] = 0;
  return lpBuffer;
}
