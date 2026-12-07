/*
 * XREFs of SdbpCheckKObject
 * Callers:
 *     SdbGetDatabaseMatchEx
 * Callees:
 *     AslFileMappingCreate
 *     AslFileMappingDelete
 *     memset_0
 *     SdbpCheckForMatch
 *     SdbpCreateSearchDBContext
 *     SdbpIsEntryIdAvailableInOtherDb
 *     SdbpMatchAcpi
 *     SdbpMatchBios
 *     SdbpMatchCpu
 *     SdbpMatchOem
 *     SdbpReleaseSearchDBContext
 */

__int64 __fastcall SdbpCheckKObject(
        __int64 a1,
        _RTL_RUN_ONCE *a2,
        unsigned int a3,
        const WCHAR *a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  unsigned int SearchDBContext; // ebx
  const wchar_t **v13; // rsi
  int v14; // eax
  __int64 *v15; // rdi
  _RTL_RUN_ONCE *v16; // rdx
  const wchar_t **v18; // [rsp+30h] [rbp-79h] BYREF
  _QWORD v19[20]; // [rsp+40h] [rbp-69h] BYREF
  int v20; // [rsp+F0h] [rbp+47h] BYREF
  int v21; // [rsp+108h] [rbp+5Fh] BYREF

  memset_0(v19, 0, 0x68uLL);
  v20 = 0;
  SearchDBContext = 0;
  v21 = 0;
  v13 = 0LL;
  v18 = 0LL;
  if ( !a4 || (v14 = AslFileMappingCreate((__int64 *)&v18, a4, a5, a6, a7), v13 = v18, v14 >= 0) )
  {
    LODWORD(v19[0]) = 26;
    SearchDBContext = SdbpCreateSearchDBContext(v19, v13);
    if ( SearchDBContext )
    {
      SearchDBContext = SdbpCheckForMatch(a1, a2, a3, (__int64)v19, &v21, &v20);
      if ( SearchDBContext )
      {
        v15 = a8;
        if ( a8 )
        {
          SearchDBContext = SdbpMatchAcpi(a2, a3, *a8);
          if ( SearchDBContext )
          {
            SearchDBContext = SdbpMatchOem(a2, a3, v15[1]);
            if ( SearchDBContext )
            {
              SearchDBContext = SdbpMatchBios(a2, a3, v15[2]);
              if ( SearchDBContext )
              {
                SearchDBContext = SdbpMatchCpu(a2, a3, v15[3]);
                if ( SearchDBContext )
                {
                  v16 = *(_RTL_RUN_ONCE **)(a1 + 16);
                  if ( v16 )
                  {
                    if ( v16 != a2 && (unsigned int)SdbpIsEntryIdAvailableInOtherDb(a2, v16, a3) )
                    {
                      SearchDBContext = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  SdbpReleaseSearchDBContext((__int64)v19);
  AslFileMappingDelete((__int64)v13);
  return SearchDBContext;
}
