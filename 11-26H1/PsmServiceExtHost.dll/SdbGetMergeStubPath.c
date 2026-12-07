/*
 * XREFs of SdbGetMergeStubPath
 * Callers:
 *     SdbInitDatabaseEx
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     SdbGetMergeRedirectPath
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetMergeSdbsSupported
 */

__int64 __fastcall SdbGetMergeStubPath(WCHAR **a1, const wchar_t *a2)
{
  void *v2; // rsi
  unsigned int v6; // ebx
  const wchar_t *FileNamePart; // rax
  int ManifestedMergeStubAlloc; // eax
  WCHAR *v9; // rdi
  int MergeRedirectPath; // eax
  void *v11; // [rsp+50h] [rbp+8h] BYREF
  WCHAR *v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  v6 = -1073741772;
  if ( (unsigned int)SdbpGetMergeSdbsSupported() )
  {
    FileNamePart = AslPathGetFileNamePart(a2);
    if ( FileNamePart != a2 )
    {
      ManifestedMergeStubAlloc = SdbpGetManifestedMergeStubAlloc(&v12, FileNamePart);
      v6 = ManifestedMergeStubAlloc;
      if ( ManifestedMergeStubAlloc != -1073741772 )
      {
        if ( ManifestedMergeStubAlloc >= 0 )
        {
          v9 = v12;
          MergeRedirectPath = SdbGetMergeRedirectPath(&v11, 0LL, 0, v12);
          v6 = MergeRedirectPath;
          if ( MergeRedirectPath == -1073741772 )
          {
            v2 = v11;
            *a1 = v9;
            v9 = 0LL;
          }
          else
          {
            if ( MergeRedirectPath < 0 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbGetMergeStubPath",
                1395LL,
                (__int64)"Failed to get manifested stub [%x]",
                MergeRedirectPath);
              v2 = v11;
              goto LABEL_9;
            }
            *a1 = (WCHAR *)v11;
          }
          v6 = 0;
          goto LABEL_9;
        }
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbGetMergeStubPath",
          1379LL,
          (__int64)"Failed to get manifested stub [%x]",
          ManifestedMergeStubAlloc);
      }
      v9 = v12;
LABEL_9:
      if ( v9 )
      {
        AslFree(NtCurrentPeb()->ProcessHeap, v9);
      }
      if ( v2 )
      {
        AslFree(NtCurrentPeb()->ProcessHeap, v2);
      }
    }
  }
  return v6;
}
