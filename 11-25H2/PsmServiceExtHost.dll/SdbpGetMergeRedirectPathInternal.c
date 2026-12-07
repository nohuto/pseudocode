/*
 * XREFs of SdbpGetMergeRedirectPathInternal
 * Callers:
 *     SdbGetMergeRedirectPath
 * Callees:
 *     __security_check_cookie
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     AslRegistryGetKey
 *     AslRegistryGetString
 *     AslRegistryGetUInt32
 *     RtlStringCchLengthW
 *     SdbpGetFileTimestamp
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeSdbsSupported
 *     SdbpSafeAllocAndConcatW
 */

__int64 __fastcall SdbpGetMergeRedirectPathInternal(_QWORD *a1, _DWORD *a2, int a3, WCHAR *a4)
{
  int v7; // r14d
  int v8; // edi
  WCHAR *v9; // r12
  int LastError; // ebx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  DWORD FullPathNameW; // eax
  DWORD v15; // edi
  WCHAR *Heap; // rax
  const wchar_t *FileNamePart; // rax
  WCHAR *v18; // r14
  const wchar_t *i; // rdi
  int v20; // eax
  wchar_t *v21; // rdi
  unsigned __int64 v22; // r12
  int v23; // eax
  WCHAR *v24; // rdi
  int Key; // eax
  char *v26; // r15
  wchar_t *v27; // rbx
  int v28; // eax
  int UInt32; // eax
  unsigned int v30; // edi
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int FileTimestamp; // eax
  const char *v35; // r9
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  __int64 v38; // [rsp+20h] [rbp-89h]
  __int64 v39; // [rsp+20h] [rbp-89h]
  __int64 v40; // [rsp+20h] [rbp-89h]
  wchar_t *String1; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v42; // [rsp+38h] [rbp-71h] BYREF
  void *v43; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v44; // [rsp+48h] [rbp-61h] BYREF
  int v45; // [rsp+4Ch] [rbp-5Dh]
  WCHAR *v46; // [rsp+50h] [rbp-59h]
  void *v47; // [rsp+58h] [rbp-51h] BYREF
  void *v48; // [rsp+60h] [rbp-49h] BYREF
  void *v49; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int64 v50; // [rsp+70h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v52; // [rsp+80h] [rbp-29h] BYREF
  unsigned __int64 v53; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v54; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v55; // [rsp+98h] [rbp-11h] BYREF
  _QWORD *v56; // [rsp+A0h] [rbp-9h]
  wchar_t String2[12]; // [rsp+A8h] [rbp-1h] BYREF

  v45 = a3;
  v7 = 0;
  v56 = a1;
  v8 = 0;
  v42 = 0;
  v9 = 0LL;
  Handle = 0LL;
  String1 = 0LL;
  v52 = 0LL;
  v50 = 0LL;
  v44 = 0;
  v46 = 0LL;
  v43 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  wcscpy(String2, L"\\AppPatch\\");
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( a2 && a3 )
  {
    *a2 = 0;
  }
  LastError = -1073741772;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a4[v13] );
    if ( v13 > 3 && a4[1] == 58 && a4[2] == 92 )
    {
      v7 = 1;
    }
    do
    {
      ++v12;
    }
    while ( a4[v12] );
    if ( v12 > 1 && *a4 == 92 )
    {
      v8 = 1;
    }
    if ( !v7 && !v8 )
    {
      FullPathNameW = GetFullPathNameW(a4, 0, 0LL, 0LL);
      v15 = FullPathNameW;
      if ( !FullPathNameW )
      {
        if ( (int)GetLastError() > 0 )
        {
          LastError = (unsigned __int16)GetLastError() | 0xC0070000;
        }
        else
        {
          LastError = GetLastError();
        }
        if ( LastError >= 0 )
        {
          LastError = -1073741595;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          1785LL,
          (__int64)"Failed to get full path size [%x]",
          LastError);
        return (unsigned int)LastError;
      }
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * FullPathNameW);
      v46 = Heap;
      v9 = Heap;
      if ( !Heap )
      {
        return (unsigned int)-1073741801;
      }
      if ( !GetFullPathNameW(a4, v15, Heap, 0LL) )
      {
        if ( (int)GetLastError() > 0 )
        {
          LastError = (unsigned __int16)GetLastError() | 0xC0070000;
        }
        else
        {
          LastError = GetLastError();
        }
        if ( LastError >= 0 )
        {
          LastError = -1073741595;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          1799LL,
          (__int64)"Failed to get full path [%x]",
          LastError);
LABEL_108:
        AslFree(NtCurrentPeb()->ProcessHeap, v9);
        v21 = String1;
LABEL_109:
        if ( v21 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, String1);
        }
        if ( v43 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v43);
        }
        if ( v47 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v47);
        }
        if ( v48 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v48);
        }
        if ( v49 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v49);
        }
        return (unsigned int)LastError;
      }
      a4 = v9;
    }
    FileNamePart = AslPathGetFileNamePart(a4);
    v18 = (WCHAR *)FileNamePart;
    if ( FileNamePart == a4 )
    {
LABEL_46:
      v21 = String1;
LABEL_107:
      if ( !v9 )
      {
        goto LABEL_109;
      }
      goto LABEL_108;
    }
    for ( i = FileNamePart - 2; ; --i )
    {
      if ( i < a4 )
      {
        goto LABEL_46;
      }
      if ( (*i == 92 || *i == 47) && !_wcsnicmp(i, String2, 0xAuLL) )
      {
        break;
      }
    }
    v20 = RtlStringCchLengthW(v18, 0x7FFFFFFFLL, &v50);
    LastError = v20;
    if ( v20 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1835LL,
        (__int64)"RtlStringCchLengthW failed [%x]",
        v20);
      goto LABEL_46;
    }
    v22 = v50;
    if ( a3 )
    {
      v23 = SdbpSafeAllocAndConcatW(&v49, L"StagedDelete_", 0xDuLL, v18, v50);
      LastError = v23;
      if ( v23 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          1847LL,
          (__int64)"Failed to alloc and cat file to prefix [%x]",
          v23);
        v21 = String1;
LABEL_106:
        v9 = v46;
        goto LABEL_107;
      }
      v24 = (WCHAR *)v49;
    }
    else
    {
      v24 = v18;
    }
    Key = AslRegistryGetKey(
            &Handle,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\SdbUpdates",
            0x80000100);
    v26 = (char *)Handle;
    LastError = Key;
    if ( Key < 0 )
    {
      if ( Key != -1073741772 )
      {
        LODWORD(v38) = Key;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          1864LL,
          (__int64)"AslRegistryGetKey failed to open SdbUpdates key [%x]",
          v38);
      }
      goto LABEL_103;
    }
    LastError = AslRegistryGetString(&String1, Handle, v24);
    if ( LastError < 0 )
    {
LABEL_103:
      v21 = String1;
LABEL_104:
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ZwClose(v26);
      }
      goto LABEL_106;
    }
    v27 = String1;
    if ( !_wcsicmp(String1, v18) )
    {
      LastError = -1073741772;
      goto LABEL_103;
    }
    if ( v45 && !_wcsicmp(v27, L"__NotRedirected__") && a2 )
    {
      *a2 = 1;
      LastError = 0;
      goto LABEL_103;
    }
    v28 = SdbpSafeAllocAndConcatW(&v48, L"MergeVer_", 9uLL, v24, 0LL);
    LastError = v28;
    if ( v28 < 0 )
    {
      LODWORD(v39) = v28;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1898LL,
        (__int64)"Failed to alloc and cat file to prefix [%x]",
        v39);
      goto LABEL_103;
    }
    UInt32 = AslRegistryGetUInt32(&v44, v26, (const WCHAR *)v48);
    LastError = UInt32;
    if ( UInt32 == -1073741772 )
    {
      v30 = 0;
    }
    else
    {
      if ( UInt32 < 0 )
      {
        LODWORD(v39) = UInt32;
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetMergeRedirectPathInternal",
          1907LL,
          (__int64)"Failed to query reg value. [%x]",
          v39);
        goto LABEL_103;
      }
      v30 = v44;
    }
    v31 = AslRegistryGetUInt32(&v42, v26, L"MergeVer");
    LastError = v31;
    if ( v31 < 0 )
    {
      LODWORD(v39) = v31;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1913LL,
        (__int64)"Failed to query reg value. [%x]",
        v39);
      goto LABEL_103;
    }
    if ( v42 < v30 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1922LL,
        (__int64)"Merge target is too high of a version, this code might not handle it correctly.");
    }
    v32 = AslRegistryGetUInt32(&v42, v26, L"MinMergeVer");
    LastError = v32;
    if ( v32 < 0 )
    {
      LODWORD(v39) = v32;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1928LL,
        (__int64)"Failed to query reg value. [%x]",
        v39);
      goto LABEL_103;
    }
    if ( v30 < v42 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1937LL,
        (__int64)"Merge target is too low of a version, it might not be possible to handle correctly.");
    }
    v33 = RtlStringCchLengthW(a4, 0x7FFFFFFFLL, &v52);
    LastError = v33;
    if ( v33 < 0 )
    {
      LODWORD(v39) = v33;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1944LL,
        (__int64)"RtlStringCchLengthW failed [%x]",
        v39);
      goto LABEL_103;
    }
    if ( v52 < v22 )
    {
      LastError = -1073741675;
      LODWORD(v39) = -1073741675;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetMergeRedirectPathInternal",
        1951LL,
        (__int64)"RtlSizeTSub failed [%x]",
        v39);
      goto LABEL_103;
    }
    v21 = String1;
    FileTimestamp = SdbpSafeAllocAndConcatW(&v43, a4, v52 - v22, String1, 0LL);
    LastError = FileTimestamp;
    if ( FileTimestamp >= 0 )
    {
      FileTimestamp = SdbpGetFileTimestamp(&v54, (const WCHAR *)v43, 1);
      LastError = FileTimestamp;
      if ( FileTimestamp >= 0 )
      {
        FileTimestamp = SdbpGetFileTimestamp(&v55, a4, 0);
        LastError = FileTimestamp;
        if ( FileTimestamp >= 0 )
        {
          FileTimestamp = SdbpGetManifestedMergeStubAlloc(&v47, v18);
          LastError = FileTimestamp;
          if ( FileTimestamp == -1073741772 )
          {
            v37 = 0LL;
          }
          else
          {
            if ( FileTimestamp < 0 )
            {
              v35 = "Failed to get manifested stub [%x]";
              v36 = 1997LL;
              goto LABEL_82;
            }
            FileTimestamp = SdbpGetFileTimestamp(&v53, (const WCHAR *)v47, 0);
            LastError = FileTimestamp;
            if ( FileTimestamp < 0 )
            {
              v35 = "Failed to check timestamp [%x]";
              v36 = 2007LL;
              goto LABEL_82;
            }
            v37 = v53;
          }
          if ( v54 < v55 || v54 < v37 )
          {
            LastError = -1073741772;
          }
          else
          {
            *v56 = v43;
            if ( a2 && v45 )
            {
              *a2 = 1;
            }
            v43 = 0LL;
            LastError = 0;
          }
          goto LABEL_104;
        }
        v35 = "Failed to check timestamp [%x]";
        v36 = 1983LL;
      }
      else
      {
        if ( FileTimestamp == -1073741772 )
        {
          goto LABEL_104;
        }
        v35 = "Failed to check timestamp [%x]";
        v36 = 1972LL;
      }
    }
    else
    {
      v35 = "Failed to alloc and cat file to prefix [%x]";
      v36 = 1961LL;
    }
LABEL_82:
    LODWORD(v40) = FileTimestamp;
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMergeRedirectPathInternal", v36, (__int64)v35, v40);
    goto LABEL_104;
  }
  return (unsigned int)LastError;
}
