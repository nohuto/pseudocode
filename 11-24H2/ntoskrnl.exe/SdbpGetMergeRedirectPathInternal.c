/*
 * XREFs of SdbpGetMergeRedirectPathInternal
 * Callers:
 *     SdbGetMergeRedirectPath
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     _wcsnicmp
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     AslRegistryGetUInt32
 *     RtlStringCchLengthW
 *     SdbpGetFileTimestamp
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpSafeAllocAndConcatW
 *     ZwClose
 */

__int64 __fastcall SdbpGetMergeRedirectPathInternal(wchar_t **a1, _DWORD *a2, int a3, const wchar_t *a4)
{
  wchar_t *v6; // r14
  wchar_t *v7; // r13
  unsigned int v9; // ebx
  const wchar_t *FileNamePart; // rax
  const wchar_t *v11; // r15
  const wchar_t *i; // rdi
  NTSTATUS v13; // eax
  int v14; // eax
  HANDLE v15; // rcx
  const WCHAR *v16; // rdi
  int Key; // eax
  const char *v18; // r9
  __int64 v19; // r8
  int String; // eax
  HANDLE v21; // rdi
  unsigned int v22; // r14d
  int UInt32; // eax
  const char *v24; // r9
  __int64 v25; // r8
  WCHAR *v26; // r15
  int FileTimestamp; // eax
  const wchar_t *v28; // r14
  int v29; // eax
  unsigned __int64 v30; // rax
  int v31; // eax
  __int64 v32; // [rsp+20h] [rbp-89h]
  WCHAR *v33; // [rsp+30h] [rbp-79h] BYREF
  wchar_t *Str1; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-69h] BYREF
  int v36; // [rsp+44h] [rbp-65h]
  unsigned int v37; // [rsp+48h] [rbp-61h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-59h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-51h] BYREF
  wchar_t *v40; // [rsp+60h] [rbp-49h] BYREF
  wchar_t *v41; // [rsp+68h] [rbp-41h] BYREF
  wchar_t *v42; // [rsp+70h] [rbp-39h] BYREF
  size_t v43; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v44; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v46; // [rsp+90h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+98h] [rbp-11h]
  wchar_t **v48; // [rsp+A0h] [rbp-9h]
  wchar_t Str2[12]; // [rsp+A8h] [rbp-1h] BYREF

  v6 = 0LL;
  psz = a4;
  v7 = 0LL;
  v36 = a3;
  v48 = a1;
  v35 = 0;
  Handle = 0LL;
  Str1 = 0LL;
  v43 = 0LL;
  pcchLength = 0LL;
  v37 = 0;
  v40 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v44 = 0LL;
  v33 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  wcscpy(Str2, L"\\AppPatch\\");
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( a2 && a3 )
  {
    *a2 = 0;
  }
  v9 = -1073741772;
  FileNamePart = AslPathGetFileNamePart(a4);
  v11 = FileNamePart;
  if ( FileNamePart != a4 )
  {
    for ( i = FileNamePart - 2; ; --i )
    {
      if ( i < a4 )
      {
        return v9;
      }
      if ( (*i == 92 || *i == 47) && !wcsnicmp(i, Str2, 0xAuLL) )
      {
        break;
      }
    }
    v13 = RtlStringCchLengthW(v11, 0x7FFFFFFFuLL, &pcchLength);
    v9 = v13;
    if ( v13 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1835LL,
        (__int64)"RtlStringCchLengthW failed [%x]",
        v13);
      return v9;
    }
    if ( v36 )
    {
      v14 = SdbpSafeAllocAndConcatW(&v42, L"StagedDelete_", 0xDuLL, v11, pcchLength);
      v9 = v14;
      if ( v14 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          1847LL,
          (__int64)"Failed to alloc and cat file to prefix [%x]",
          v14);
LABEL_53:
        if ( v42 )
        {
          AslFree((__int64)v15, v42);
        }
        return v9;
      }
      v16 = v42;
    }
    else
    {
      v16 = v11;
    }
    Key = AslRegistryGetKey(
            &Handle,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
            0x80000100,
            1);
    v9 = Key;
    if ( Key < 0 )
    {
      if ( Key == -1073741772 )
      {
LABEL_42:
        v26 = v33;
LABEL_43:
        v15 = Handle;
        if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          ZwClose(Handle);
        }
        if ( v6 )
        {
          AslFree((__int64)v15, v6);
        }
        if ( v7 )
        {
          AslFree((__int64)v15, v7);
        }
        if ( v26 )
        {
          AslFree((__int64)v15, v26);
        }
        if ( v41 )
        {
          AslFree((__int64)v15, v41);
        }
        goto LABEL_53;
      }
      v18 = "AslRegistryGetKey failed to open SdbUpdates key [%x]";
      v19 = 1864LL;
LABEL_23:
      LODWORD(v32) = Key;
      AslLogCallPrintf(1LL, (__int64)"SdbpGetMergeRedirectPathInternal", v19, (__int64)v18, v32);
      goto LABEL_42;
    }
    String = AslRegistryGetString(&Str1, Handle, v16);
    v6 = Str1;
    v9 = String;
    if ( String < 0 )
    {
      goto LABEL_42;
    }
    if ( !wcsicmp(Str1, v11) )
    {
      v9 = -1073741772;
      goto LABEL_42;
    }
    if ( v36 && !wcsicmp(v6, L"__NotRedirected__") && a2 )
    {
      *a2 = 1;
      v9 = 0;
      goto LABEL_42;
    }
    Key = SdbpSafeAllocAndConcatW(&v41, L"MergeVer_", 9uLL, v16, 0LL);
    v9 = Key;
    if ( Key < 0 )
    {
      v18 = "Failed to alloc and cat file to prefix [%x]";
      v19 = 1898LL;
      goto LABEL_23;
    }
    v21 = Handle;
    Key = AslRegistryGetUInt32(&v37, Handle, v41);
    v9 = Key;
    if ( Key == -1073741772 )
    {
      v22 = 0;
    }
    else
    {
      if ( Key < 0 )
      {
        v18 = "Failed to query reg value. [%x]";
        v19 = 1907LL;
        goto LABEL_23;
      }
      v22 = v37;
    }
    UInt32 = AslRegistryGetUInt32(&v35, v21, L"MergeVer");
    v9 = UInt32;
    if ( UInt32 < 0 )
    {
      LODWORD(v32) = UInt32;
      v24 = "Failed to query reg value. [%x]";
      v25 = 1913LL;
LABEL_40:
      AslLogCallPrintf(1LL, (__int64)"SdbpGetMergeRedirectPathInternal", v25, (__int64)v24, v32);
LABEL_41:
      v6 = Str1;
      goto LABEL_42;
    }
    if ( v35 < v22 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1922LL,
        (__int64)"Merge target is too high of a version, this code might not handle it correctly.");
    }
    FileTimestamp = AslRegistryGetUInt32(&v35, Handle, L"MinMergeVer");
    v9 = FileTimestamp;
    if ( FileTimestamp < 0 )
    {
      v24 = "Failed to query reg value. [%x]";
      v25 = 1928LL;
LABEL_60:
      LODWORD(v32) = FileTimestamp;
      goto LABEL_40;
    }
    if ( v22 < v35 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1937LL,
        (__int64)"Merge target is too low of a version, it might not be possible to handle correctly.");
    }
    v28 = psz;
    FileTimestamp = RtlStringCchLengthW(psz, 0x7FFFFFFFuLL, &v43);
    v9 = FileTimestamp;
    if ( FileTimestamp < 0 )
    {
      v24 = "RtlStringCchLengthW failed [%x]";
      v25 = 1944LL;
      goto LABEL_60;
    }
    if ( v43 < pcchLength )
    {
      v9 = -1073741675;
      LODWORD(v32) = -1073741675;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1951LL,
        (__int64)"RtlSizeTSub failed [%x]",
        v32);
      goto LABEL_41;
    }
    v29 = SdbpSafeAllocAndConcatW(&v40, v28, v43 - pcchLength, Str1, 0LL);
    v9 = v29;
    if ( v29 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1961LL,
        (__int64)"Failed to alloc and cat file to prefix [%x]",
        v29);
      v7 = v40;
      goto LABEL_41;
    }
    v7 = v40;
    FileTimestamp = SdbpGetFileTimestamp(&v45, v40, 1);
    v9 = FileTimestamp;
    if ( FileTimestamp < 0 )
    {
      if ( FileTimestamp == -1073741772 )
      {
        goto LABEL_41;
      }
      v24 = "Failed to check timestamp [%x]";
      v25 = 1972LL;
      goto LABEL_60;
    }
    FileTimestamp = SdbpGetFileTimestamp(&v46, v28, 0);
    v9 = FileTimestamp;
    if ( FileTimestamp < 0 )
    {
      v24 = "Failed to check timestamp [%x]";
      v25 = 1983LL;
      goto LABEL_60;
    }
    FileTimestamp = SdbpGetManifestedMergeStubAlloc(&v33, v11);
    v9 = FileTimestamp;
    if ( FileTimestamp == -1073741772 )
    {
      v26 = v33;
      v30 = 0LL;
    }
    else
    {
      if ( FileTimestamp < 0 )
      {
        v24 = "Failed to get manifested stub [%x]";
        v25 = 1997LL;
        goto LABEL_60;
      }
      v26 = v33;
      v31 = SdbpGetFileTimestamp(&v44, v33, 0);
      v9 = v31;
      if ( v31 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          2007LL,
          (__int64)"Failed to check timestamp [%x]",
          v31);
LABEL_79:
        v6 = Str1;
        goto LABEL_43;
      }
      v30 = v44;
    }
    if ( v45 < v46 || v45 < v30 )
    {
      v9 = -1073741772;
    }
    else
    {
      *v48 = v7;
      if ( a2 && v36 )
      {
        *a2 = 1;
      }
      v7 = 0LL;
      v9 = 0;
    }
    goto LABEL_79;
  }
  return v9;
}
