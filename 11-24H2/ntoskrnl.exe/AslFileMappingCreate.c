/*
 * XREFs of AslFileMappingCreate
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbOpenDatabaseEx
 *     SdbpCheckKObject
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingTextEntry
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     __security_check_cookie
 *     AslAlloc
 *     AslFileMappingDelete
 *     AslFileNotFound
 *     AslLogCallPrintf
 *     AslpFileMappingGetFileKind
 *     AslStringDuplicate
 *     RtlFileMapInitializeByNtPath
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwQueryInformationFile
 */

__int64 __fastcall AslFileMappingCreate(__int64 *a1, const WCHAR *a2, void *a3, __int64 a4, __int64 a5)
{
  __int64 v10; // rcx
  wchar_t **v11; // rax
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  void *v15; // rax
  HANDLE *v16; // rsi
  int v17; // eax
  const char *v18; // r9
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  int FileKind; // eax
  FILE_INFORMATION_CLASS FileInformationClass[2]; // [rsp+20h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h]

  v29 = 0LL;
  FileInformation = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( !a2 || !*a2 || !a1 )
  {
    return 3221225485LL;
  }
  *a1 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v11 = (wchar_t **)AslAlloc(v10, 0x58uLL);
  v12 = (__int64)v11;
  if ( !v11 )
  {
    v14 = -1073741801;
    goto LABEL_13;
  }
  v13 = AslStringDuplicate(v11, a2);
  v14 = v13;
  if ( v13 < 0 )
  {
    v18 = "AslStringDuplicate failed [%x]";
    v19 = 126LL;
  }
  else
  {
    v15 = 0LL;
    if ( a3 != (void *)-1LL )
    {
      v15 = a3;
    }
    v16 = (HANDLE *)(v12 + 8);
    if ( v15 )
    {
      *(_OWORD *)v16 = 0LL;
      *(_OWORD *)(v12 + 24) = 0LL;
      *(_OWORD *)(v12 + 40) = 0LL;
      *(_QWORD *)(v12 + 56) = 0LL;
      *(_BYTE *)(v12 + 56) = 0;
      *v16 = v15;
    }
    else
    {
      v17 = RtlFileMapInitializeByNtPath(v12 + 8, &DestinationString);
      v14 = v17;
      if ( v17 < 0 )
      {
        if ( !AslFileNotFound(v17) )
        {
          v20 = v14 + 1073741805;
          if ( (unsigned int)v20 <= 0x30 && (v21 = 0x1000000008001LL, _bittest64(&v21, v20)) || v14 == -1073741638 )
          {
            v22 = 166LL;
            v23 = 3LL;
          }
          else
          {
            v22 = 164LL;
            v23 = 1LL;
          }
          AslLogCallPrintf(
            v23,
            (__int64)"AslFileMappingCreate",
            v22,
            (__int64)"RtlFileMapInitializeByFilePath failed %S [%x]",
            a2,
            v14);
        }
        goto LABEL_12;
      }
    }
    v13 = ZwQueryInformationFile(*v16, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    v14 = v13;
    if ( v13 >= 0 )
    {
      if ( a4 )
      {
        *(_QWORD *)(v12 + 40) = a5;
        *(_BYTE *)(v12 + 59) = 1;
        *(_QWORD *)(v12 + 32) = a4;
      }
      *(_QWORD *)(v12 + 24) = *((_QWORD *)&FileInformation + 1);
      if ( a4 )
      {
        if ( !*((_QWORD *)&FileInformation + 1) )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslFileMappingCreate",
            211LL,
            (__int64)"File size is 0 bytes yet ImageViewBase was present");
          v14 = -1073741811;
          goto LABEL_12;
        }
        FileKind = AslpFileMappingGetFileKind((_QWORD *)(v12 + 8), (int *)(v12 + 64));
        if ( FileKind < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"AslFileMappingCreate",
            218LL,
            (__int64)"AslpFileMappingGetFileKind failed %S [%x]",
            *(const wchar_t **)v12,
            FileKind);
          *(_DWORD *)(v12 + 64) = 3;
        }
      }
      else
      {
        *(_DWORD *)(v12 + 64) = (*((_QWORD *)&FileInformation + 1) != 0LL) + 1;
      }
      *a1 = v12;
      v14 = 0;
      goto LABEL_13;
    }
    v18 = "NtQueryInformationFile failed [%x]";
    v19 = 186LL;
  }
  FileInformationClass[0] = v13;
  AslLogCallPrintf(1LL, (__int64)"AslFileMappingCreate", v19, (__int64)v18, *(_QWORD *)FileInformationClass);
LABEL_12:
  AslFileMappingDelete(v12);
LABEL_13:
  if ( DestinationString.Buffer != a2 )
  {
    RtlFreeAnsiString(&DestinationString);
  }
  return v14;
}
