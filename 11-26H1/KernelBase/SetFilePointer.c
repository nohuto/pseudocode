/*
 * XREFs of SetFilePointer @ 0x1800A4D80
 * Callers:
 *     M_SeekAndRead @ 0x1800A4CFC (M_SeekAndRead.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
{
  __int64 v4; // rbp
  unsigned __int64 v7; // rdi
  signed __int64 v8; // rax
  int v9; // eax
  DWORD result; // eax
  DWORD v11; // r9d
  int v12; // eax
  signed __int64 FileInformation; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  __int128 v15; // [rsp+48h] [rbp-40h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h]

  v4 = (unsigned int)lDistanceToMove;
  FileInformation = 0LL;
  v16 = 0LL;
  IoStatusBlock = 0LL;
  v15 = 0LL;
  if ( lpDistanceToMoveHigh )
    LODWORD(v7) = *lpDistanceToMoveHigh;
  else
    v7 = (unsigned __int64)lDistanceToMove >> 32;
  if ( !dwMoveMethod )
  {
    v8 = (unsigned int)lDistanceToMove | ((unsigned __int64)(unsigned int)v7 << 32);
    goto LABEL_5;
  }
  v11 = dwMoveMethod - 1;
  if ( !v11 )
  {
    v12 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
    if ( v12 >= 0 )
    {
      v8 = (v4 | ((unsigned __int64)(unsigned int)v7 << 32)) + FileInformation;
      goto LABEL_5;
    }
LABEL_24:
    BaseSetLastNTError(v12);
    return -1;
  }
  if ( v11 != 1 )
  {
LABEL_20:
    RtlSetLastWin32Error(0x57u);
    return -1;
  }
  v12 = NtQueryInformationFile(hFile, &IoStatusBlock, &v15, 0x18u, FileStandardInformation);
  if ( v12 < 0 )
    goto LABEL_24;
  v8 = *((_QWORD *)&v15 + 1) + (v4 | ((unsigned __int64)(unsigned int)v7 << 32));
LABEL_5:
  FileInformation = v8;
  if ( v8 < 0 )
  {
    RtlSetLastWin32Error(0x83u);
    return -1;
  }
  if ( !lpDistanceToMoveHigh && (FileInformation & 0x7FFFFFFF00000000LL) != 0 )
    goto LABEL_20;
  v9 = NtSetInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    if ( lpDistanceToMoveHigh )
      *lpDistanceToMoveHigh = -1;
    return -1;
  }
  if ( lpDistanceToMoveHigh )
    *lpDistanceToMoveHigh = HIDWORD(FileInformation);
  result = FileInformation;
  if ( (_DWORD)FileInformation == -1 )
  {
    RtlSetLastWin32Error(0);
    return FileInformation;
  }
  return result;
}
