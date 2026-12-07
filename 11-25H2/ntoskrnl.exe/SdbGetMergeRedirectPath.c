/*
 * XREFs of SdbGetMergeRedirectPath
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     SdbpGetMergeRedirectPathInternal
 */

__int64 __fastcall SdbGetMergeRedirectPath(wchar_t **a1, int *a2, int a3, const wchar_t *a4)
{
  int v8; // edi
  int MergeRedirectPathInternal; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  int v13; // r15d
  __int64 v14; // r8
  __int64 v15; // rcx
  wchar_t *v16; // rdx
  const wchar_t *FileNamePart; // rax
  wchar_t *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+70h] [rbp+30h] BYREF

  v19 = 0;
  v18[0] = 0LL;
  v8 = 0;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  MergeRedirectPathInternal = SdbpGetMergeRedirectPathInternal(v18, &v19, 1, a4);
  v12 = MergeRedirectPathInternal;
  v13 = MergeRedirectPathInternal;
  if ( MergeRedirectPathInternal >= 0 )
  {
    if ( v19 )
    {
      v8 = 1;
    }
  }
  else if ( MergeRedirectPathInternal != -1073741772 )
  {
    v14 = 2103LL;
    goto LABEL_8;
  }
  if ( !a3 || !v8 )
  {
    if ( v18[0] )
    {
      AslFree(v11, v18[0]);
    }
    MergeRedirectPathInternal = SdbpGetMergeRedirectPathInternal(v18, 0LL, 0, a4);
    v12 = MergeRedirectPathInternal;
    if ( MergeRedirectPathInternal < 0 )
    {
      if ( MergeRedirectPathInternal == -1073741772 )
      {
        goto LABEL_9;
      }
      v14 = 2118LL;
LABEL_8:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbGetMergeRedirectPath",
        v14,
        (__int64)"SdbpGetMergeRedirectPathInternal failed[%x]",
        MergeRedirectPathInternal);
LABEL_9:
      v16 = v18[0];
      goto LABEL_27;
    }
    v16 = v18[0];
LABEL_24:
    *a1 = v16;
    v16 = 0LL;
    if ( a2 )
    {
      *a2 = v8;
    }
    v12 = 0;
    goto LABEL_27;
  }
  FileNamePart = AslPathGetFileNamePart(a4);
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbGetMergeRedirectPath",
    2127LL,
    (__int64)"Handled Error: MergeSdb staged deletion feature was used, probably to prevent sdb mismatch error. SdbName: [%ls].",
    FileNamePart);
  v16 = v18[0];
  if ( v18[0] )
  {
    v12 = v13;
    if ( v13 < 0 )
    {
LABEL_27:
      if ( v16 )
      {
        AslFree(v15, v16);
      }
      return v12;
    }
    goto LABEL_24;
  }
  return (unsigned int)-1073741772;
}
