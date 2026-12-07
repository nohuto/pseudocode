/*
 * XREFs of SdbOpenDatabaseEx
 * Callers:
 *     SdbInitDatabaseEx
 *     SdbpOpenLocalDatabaseEx
 * Callees:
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

__int64 *SdbOpenDatabaseEx(WCHAR *a1, __int64 a2, int a3, ...)
{
  char v4; // r14
  const wchar_t *v5; // rax
  __int64 *Heap; // rax
  __int64 *v7; // rbx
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
  __int64 v20; // [rsp+20h] [rbp-20h]
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  int v22; // [rsp+38h] [rbp-8h]
  __int64 *v23; // [rsp+80h] [rbp+40h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF
  WCHAR *v25; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v25 = va_arg(va1, WCHAR *);
  v24 = 0;
  v21 = 0LL;
  v22 = 0;
  v4 = a3;
  v5 = a1;
  if ( !a1 )
  {
    v5 = &word_1800C1A7C;
  }
  AslLogCallPrintf(3LL, (__int64)"SdbOpenDatabaseEx", 2618LL, (__int64)"Flags:%d; DatabasePath:%ws", a3, v5, v21);
  Heap = (__int64 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80uLL);
  v23 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0xA80uLL);
    v25 = 0LL;
    if ( (v4 & 0x10) != 0 )
    {
LABEL_23:
      v14 = AslFileMappingCreate(v7, a1);
      if ( v14 < 0 )
      {
        v15 = "Failed to create file mapping [%x]";
        v16 = 2697LL;
LABEL_25:
        LODWORD(v20) = v14;
        AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", v16, (__int64)v15, v20);
        goto LABEL_42;
      }
LABEL_26:
      v17 = *(_QWORD *)(*v7 + 24);
      if ( (unsigned __int64)(v17 - 42) > 0xFFFFFD5 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2706LL,
          (__int64)"Failed to open SDB - File size too large or small.");
        goto LABEL_42;
      }
      v14 = AslFileMappingEnsureMappedAs(*v7);
      if ( v14 < 0 )
      {
        v15 = "Failed to map SDB [%x]";
        v16 = 2712LL;
        goto LABEL_25;
      }
      *((_DWORD *)v7 + 4) = 0;
      *((_DWORD *)v7 + 5) = v17;
      v7[1] = AslFileMappingGetViewBase(*v7);
      if ( !(unsigned int)SdbpReadMappedData((__int64)v7, 0, &v21, 0xCu) )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2725LL, (__int64)"Failed to read database header");
        goto LABEL_42;
      }
      v14 = v22;
      if ( v22 != 1717724275 )
      {
        if ( v22 == 1717724282 )
        {
          if ( (unsigned int)SdbpOpenCompressedDatabase((__int64 *)&v23, v18, v4) )
          {
            return v23;
          }
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbOpenDatabaseEx",
            2744LL,
            (__int64)"SdbpOpenCompressedDatabase failed to open compressed database.");
          v7 = v23;
LABEL_42:
          if ( v7 )
          {
            AslFileMappingDelete(*v7);
            AslFree(NtCurrentPeb()->ProcessHeap, v23);
          }
          return 0LL;
        }
        if ( (v4 & 2) == 0 )
        {
          v15 = "Magic does not match a valid value: 0x%lx";
          v16 = 2738LL;
          goto LABEL_25;
        }
      }
      if ( (unsigned int)SdbpValidateAndApplyCompatFlags((__int64)v7, &v21, v4) )
      {
        return v7;
      }
      goto LABEL_42;
    }
    MergeRedirectPath = SdbGetMergeRedirectPath((WCHAR **)va, &v24, (v4 & 0x20) == 0, a1);
    v9 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath == -1073741772 )
      {
        goto LABEL_19;
      }
      v11 = "SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]";
      v12 = 2644LL;
      v13 = 3LL;
    }
    else
    {
      if ( !v25 )
      {
        v9 = -1073741772;
        goto LABEL_19;
      }
      if ( (v4 & 0x20) != 0 )
      {
        if ( !v24 )
        {
          *((_DWORD *)v7 + 6) |= 0x20u;
        }
      }
      else if ( v24 )
      {
        FileNamePart = AslPathGetFileNamePart(a1);
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2656LL,
          (__int64)"Handled Error: MergeSdb staged deletion feature was used to prevent sdb mismatch error. SdbName: [%ls].",
          FileNamePart);
      }
      MergeRedirectPath = AslFileMappingCreate(v7, v25);
      v9 = MergeRedirectPath;
      if ( MergeRedirectPath >= 0 )
      {
LABEL_19:
        if ( v25 )
        {
          AslFree(NtCurrentPeb()->ProcessHeap, v25);
          v7 = v23;
        }
        if ( v9 >= 0 && *v7 )
        {
          goto LABEL_26;
        }
        goto LABEL_23;
      }
      v11 = "Failed to create file mapping for redirected SDB file [%x]";
      v12 = 2675LL;
      v13 = 1LL;
    }
    LODWORD(v20) = MergeRedirectPath;
    AslLogCallPrintf(v13, (__int64)"SdbOpenDatabaseEx", v12, (__int64)v11, v20);
    goto LABEL_19;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2626LL, (__int64)"Failed to allocate DB structure");
  return 0LL;
}
