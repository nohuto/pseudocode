/*
 * XREFs of ExtractZippedFileToDirectoryEx @ 0x1802EDC8C
 * Callers:
 *     ExtractZippedFilesToDirectory @ 0x1802EDEA4 (ExtractZippedFilesToDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     free @ 0x18019B2EC (free.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     CreateIndexedFileForWrite @ 0x1802ED858 (CreateIndexedFileForWrite.c)
 *     GetFileWriteRoutines @ 0x1802EE1EC (GetFileWriteRoutines.c)
 *     SetFileTimeStamp @ 0x1802EE3BC (SetFileTimeStamp.c)
 *     StringReplaceChars @ 0x1802EEF94 (StringReplaceChars.c)
 *     StringUtf8ToUtf16 @ 0x1802EF190 (StringUtf8ToUtf16.c)
 *     PathConcatenate @ 0x1802EF55C (PathConcatenate.c)
 *     PathCreateDirectory @ 0x1802EF668 (PathCreateDirectory.c)
 *     GetZippedFileInfo @ 0x18034F508 (GetZippedFileInfo.c)
 *     LogErrorFxn @ 0x18034F728 (LogErrorFxn.c)
 *     ZipReaderExtractFile @ 0x18034FB20 (ZipReaderExtractFile.c)
 */

__int64 __fastcall ExtractZippedFileToDirectoryEx(__int64 a1, unsigned int a2, void *a3)
{
  __int64 v6; // rsi
  int ZippedFileInfo; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int Directory; // eax
  __int64 v12; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // r10d
  HANDLE hFile; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+48h] [rbp-B8h] BYREF
  CHAR MultiByteStr[272]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+170h] [rbp+70h]
  int v26; // [rsp+178h] [rbp+78h]
  int v27; // [rsp+17Ch] [rbp+7Ch]

  memset_0(MultiByteStr, 0, 0x128uLL);
  v6 = -1LL;
  hFile = (HANDLE)-1LL;
  v23 = 0LL;
  ZippedFileInfo = GetZippedFileInfo(a1, a2, MultiByteStr);
  v9 = ZippedFileInfo;
  if ( ZippedFileInfo < 0 )
  {
    v10 = (unsigned int)ZippedFileInfo;
LABEL_3:
    LogErrorFxn(v8, v10);
    return v9;
  }
  if ( v27 )
  {
    v9 = -2147467259;
    v10 = 2147500037LL;
    goto LABEL_3;
  }
  Directory = StringUtf8ToUtf16(MultiByteStr);
  v9 = Directory;
  if ( Directory < 0
    || (Directory = StringReplaceChars(0LL, 47LL, 92LL), v9 = Directory, Directory < 0)
    || (Directory = PathConcatenate(a3, 0LL), v9 = Directory, Directory < 0) )
  {
LABEL_10:
    LogErrorFxn(v12, (unsigned int)Directory);
    return v9;
  }
  if ( v26 )
  {
    Directory = PathCreateDirectory(0LL);
    v9 = Directory;
    if ( Directory < 0 )
      goto LABEL_10;
    goto LABEL_13;
  }
  v14 = CreateIndexedFileForWrite(0LL, (__int64 *)&hFile);
  v9 = v14;
  if ( v14 < 0 )
  {
    LogErrorFxn(v15, (unsigned int)v14);
    v6 = (__int64)hFile;
    goto LABEL_14;
  }
  v6 = (__int64)hFile;
  v16 = SetFileTimeStamp(hFile);
  v9 = v16;
  if ( v16 < 0 )
    goto LABEL_20;
  if ( !v25 )
    goto LABEL_13;
  v16 = GetFileWriteRoutines(v6, &v23);
  v9 = v16;
  if ( v16 >= 0 )
  {
    if ( !a1 || !(_QWORD)v23 )
    {
      v9 = -2147024809;
      v20 = 2147942487LL;
      goto LABEL_29;
    }
    v19 = ZipReaderExtractFile(a1, &v23, a2);
    v9 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
LABEL_29:
      LogErrorFxn(v17, v20);
      v18 = v21;
      goto LABEL_21;
    }
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
LABEL_20:
  v18 = (unsigned int)v16;
LABEL_21:
  LogErrorFxn(v17, v18);
LABEL_14:
  if ( v6 != -1 )
    CloseHandle((HANDLE)v6);
  return v9;
}
