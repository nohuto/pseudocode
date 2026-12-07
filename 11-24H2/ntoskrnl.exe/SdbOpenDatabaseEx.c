/*
 * XREFs of SdbOpenDatabaseEx
 * Callers:
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     AslAlloc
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

__int64 SdbOpenDatabaseEx(const wchar_t *a1, __int64 a2, __int64 a3, ...)
{
  const wchar_t *v4; // rax
  __int64 v5; // rcx
  PVOID v6; // rax
  __int64 v7; // rbx
  int MergeRedirectPath; // eax
  __int64 v9; // rcx
  int v10; // esi
  const wchar_t *FileNamePart; // rax
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rsi
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-20h]
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+38h] [rbp-8h]
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  int v25; // [rsp+80h] [rbp+40h] BYREF
  wchar_t *v26; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  va_list va1; // [rsp+90h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v26 = va_arg(va1, wchar_t *);
  v25 = 0;
  v22 = 0LL;
  v23 = 0;
  v4 = a1;
  if ( !a1 )
  {
    v4 = &cchOriginalDestLength;
  }
  AslLogCallPrintf(3LL, (__int64)"SdbOpenDatabaseEx", 2618LL, (__int64)"Flags:%d; DatabasePath:%ws", 0, v4, v22);
  v6 = AslAlloc(v5, 0xA80uLL);
  v24 = (__int64)v6;
  v7 = (__int64)v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xA80uLL);
    v26 = 0LL;
    MergeRedirectPath = SdbGetMergeRedirectPath((wchar_t **)va, &v25, 1, a1);
    v10 = MergeRedirectPath;
    if ( MergeRedirectPath < 0 )
    {
      if ( MergeRedirectPath == -1073741772 )
      {
        goto LABEL_15;
      }
      v12 = "SdbGetMergeRedirectPath failed to check for sdb merge redirect [%x]";
      v13 = 2644LL;
      v14 = 3LL;
    }
    else
    {
      if ( !v26 )
      {
        v10 = -1073741772;
        goto LABEL_15;
      }
      if ( v25 )
      {
        FileNamePart = AslPathGetFileNamePart(a1);
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbOpenDatabaseEx",
          2656LL,
          (__int64)"Handled Error: MergeSdb staged deletion feature was used to prevent sdb mismatch error. SdbName: [%ls].",
          FileNamePart);
      }
      MergeRedirectPath = AslFileMappingCreate((__int64 *)v7, v26, 0LL, 0LL, 0LL);
      v10 = MergeRedirectPath;
      if ( MergeRedirectPath >= 0 )
      {
LABEL_15:
        if ( v26 )
        {
          AslFree(v9, v26);
        }
        if ( v10 < 0 || !*(_QWORD *)v7 )
        {
          v15 = AslFileMappingCreate((__int64 *)v7, a1, 0LL, 0LL, 0LL);
          if ( v15 < 0 )
          {
            v16 = "Failed to create file mapping [%x]";
            v17 = 2697LL;
LABEL_21:
            LODWORD(v21) = v15;
            AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", v17, (__int64)v16, v21);
            goto LABEL_37;
          }
        }
        v18 = *(_QWORD *)(*(_QWORD *)v7 + 24LL);
        if ( (unsigned __int64)(v18 - 42) > 0xFFFFFD5 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbOpenDatabaseEx",
            2706LL,
            (__int64)"Failed to open SDB - File size too large or small.");
        }
        else
        {
          v15 = AslFileMappingEnsureMappedAs(*(_QWORD *)v7);
          if ( v15 < 0 )
          {
            v16 = "Failed to map SDB [%x]";
            v17 = 2712LL;
            goto LABEL_21;
          }
          *(_DWORD *)(v7 + 16) = 0;
          *(_DWORD *)(v7 + 20) = v18;
          *(_QWORD *)(v7 + 8) = AslFileMappingGetViewBase(*(_QWORD *)v7);
          if ( !(unsigned int)SdbpReadMappedData(v7, 0, &v22, 0xCu) )
          {
            AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2725LL, (__int64)"Failed to read database header");
            goto LABEL_37;
          }
          v15 = v23;
          if ( v23 != 1717724275 )
          {
            if ( v23 != 1717724282 )
            {
              v16 = "Magic does not match a valid value: 0x%lx";
              v17 = 2738LL;
              goto LABEL_21;
            }
            if ( !(unsigned int)SdbpOpenCompressedDatabase(&v24, 0LL, 0) )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbOpenDatabaseEx",
                2744LL,
                (__int64)"SdbpOpenCompressedDatabase failed to open compressed database.");
              v7 = v24;
              goto LABEL_37;
            }
            return v7;
          }
          if ( (unsigned int)SdbpValidateAndApplyCompatFlags(v7, &v22, 0) )
          {
            return v7;
          }
        }
LABEL_37:
        if ( v7 )
        {
          AslFileMappingDelete(*(_QWORD *)v7);
          AslFree(v20, (void *)v7);
        }
        return 0LL;
      }
      v12 = "Failed to create file mapping for redirected SDB file [%x]";
      v13 = 2675LL;
      v14 = 1LL;
    }
    LODWORD(v21) = MergeRedirectPath;
    AslLogCallPrintf(v14, (__int64)"SdbOpenDatabaseEx", v13, (__int64)v12, v21);
    goto LABEL_15;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbOpenDatabaseEx", 2626LL, (__int64)"Failed to allocate DB structure");
  return 0LL;
}
