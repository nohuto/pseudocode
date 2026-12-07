/*
 * XREFs of SdbOpenDatabaseEx
 * Callers:
 *     SdbInitDatabaseEx
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     AslFileMappingEnsureMappedAs
 *     AslFileMappingGetViewBase
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     memset_0
 *     SdbGetMergeRedirectPath
 *     SdbpOpenCompressedDatabase
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 */

__int64 __fastcall SdbOpenDatabaseEx(WCHAR *a1, __int64 a2, int a3)
{
  char v4; // r15
  const wchar_t *v5; // rax
  PVOID Heap; // rax
  __int64 v7; // rbx
  int MergeRedirectPath; // eax
  int v9; // esi
  const wchar_t *FileNamePart; // rax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  const char *v15; // r9
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-40h]
  int v21; // [rsp+30h] [rbp-30h] BYREF
  WCHAR *v22; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  int v25; // [rsp+50h] [rbp-10h]

  v24 = 0LL;
  v25 = 0;
  v21 = 0;
  v4 = a3;
  v5 = a1;
  if ( !a1 )
  {
    v5 = &word_1800BC508;
  }
  AslLogCallPrintf(3LL, (__int64)"SdbOpenDatabaseEx", 2407LL, (__int64)"Flags:%d; DatabasePath:%ws", a3, v5);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80uLL);
  v23 = (__int64)Heap;
  v7 = (__int64)Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0xA80uLL);
    v22 = 0LL;
    if ( (v4 & 0x10) != 0 )
    {
LABEL_23:
      v14 = AslFileMappingCreate((__int64 *)v7, a1);
      if ( v14 < 0 )
      {
        v15 = "Failed to create file mapping [%x]";
        v16 = 2486LL;
LABEL_25:
        LODWORD(v20) = v14;
        AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", v16, (__int64)v15, v20);
        goto LABEL_42;
      }
LABEL_26:
      v17 = *(_QWORD *)(*(_QWORD *)v7 + 24LL);
      if ( (unsigned __int64)(v17 - 42) > 0xFFFFFD5 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2495LL,
          (__int64)"Failed to open SDB - File size too large or small.");
        goto LABEL_42;
      }
      v14 = AslFileMappingEnsureMappedAs(*(_QWORD *)v7);
      if ( v14 < 0 )
      {
        v15 = "Failed to map SDB [%x]";
        v16 = 2501LL;
        goto LABEL_25;
      }
      *(_DWORD *)(v7 + 16) = 0;
      *(_DWORD *)(v7 + 20) = v17;
      *(_QWORD *)(v7 + 8) = AslFileMappingGetViewBase(*(_QWORD *)v7);
      if ( !(unsigned int)SdbpReadMappedData(v7, 0, &v24, 0xCu) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2514LL, (__int64)"Failed to read database header");
        goto LABEL_42;
      }
      v14 = v25;
      if ( v25 != 1717724275 )
      {
        if ( v25 == 1717724282 )
        {
          if ( (unsigned int)SdbpOpenCompressedDatabase(&v23, v18, v4) )
          {
            return v23;
          }
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbOpenDatabaseEx",
            2533LL,
            (__int64)"SdbpOpenCompressedDatabase failed to open compressed database.");
          v7 = v23;
LABEL_42:
          if ( v7 )
          {
            AslFileMappingDelete(*(_QWORD *)v7);
            AslFree(NtCurrentPeb()->ProcessHeap, (void *)v7);
          }
          return 0LL;
        }
        if ( (v4 & 2) == 0 )
        {
          v15 = "Magic does not match a valid value: 0x%lx";
          v16 = 2527LL;
          goto LABEL_25;
        }
      }
      if ( (unsigned int)SdbpValidateAndApplyCompatFlags(v7, &v24, v4) )
      {
        return v7;
      }
      goto LABEL_42;
    }
    MergeRedirectPath = SdbGetMergeRedirectPath(&v22, &v21, (v4 & 0x20) == 0, a1);
    v9 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath == -1073741772 )
      {
        goto LABEL_19;
      }
      v11 = "SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]";
      v12 = 2433LL;
      v13 = 3LL;
    }
    else
    {
      if ( !v22 )
      {
        v9 = -1073741772;
        goto LABEL_19;
      }
      if ( (v4 & 0x20) != 0 )
      {
        if ( !v21 )
        {
          *(_DWORD *)(v7 + 24) |= 0x20u;
        }
      }
      else if ( v21 )
      {
        FileNamePart = AslPathGetFileNamePart(a1);
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2445LL,
          (__int64)"Handled Error: MergeSdb staged deletion feature was used to prevent sdb mismatch error. SdbName: [%ls].",
          FileNamePart);
      }
      MergeRedirectPath = AslFileMappingCreate((__int64 *)v7, v22);
      v9 = MergeRedirectPath;
      if ( MergeRedirectPath >= 0 )
      {
LABEL_19:
        if ( v22 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v22);
        }
        if ( v9 >= 0 && *(_QWORD *)v7 )
        {
          goto LABEL_26;
        }
        goto LABEL_23;
      }
      v11 = "Failed to create file mapping for redirected SDB file [%x]";
      v12 = 2464LL;
      v13 = 1LL;
    }
    LODWORD(v20) = MergeRedirectPath;
    AslLogCallPrintf(v13, (__int64)"SdbOpenDatabaseEx", v12, (__int64)v11, v20);
    goto LABEL_19;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2415LL, (__int64)"Failed to allocate DB structure");
  return 0LL;
}
