/*
 * XREFs of SdbTagIDToTagRef
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbGetDatabaseMatchEx
 *     SdbGetKShimTagRef
 * Callees:
 *     AslLogCallPrintf
 *     SdbpFindLocalDatabaseByPDB
 */

__int64 __fastcall SdbTagIDToTagRef(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v5; // esi
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned int v8[6]; // [rsp+20h] [rbp-18h] BYREF

  v8[0] = -1;
  v5 = a3;
  v6 = 0;
  if ( (unsigned int)SdbpFindLocalDatabaseByPDB(a1, a2, a3, v8) )
  {
    result = 1LL;
    v6 = v5 | (v8[0] << 28);
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbTagIDToTagRef", 259LL, (__int64)"Bad PDB");
    result = 0LL;
  }
  *a4 = v6;
  return result;
}
