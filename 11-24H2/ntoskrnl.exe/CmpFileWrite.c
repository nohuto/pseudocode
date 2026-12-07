/*
 * XREFs of CmpFileWrite
 * Callers:
 *     CmpSaveKeyByFileCopy
 * Callees:
 *     CmpDoFileWrite
 */

__int64 __fastcall CmpFileWrite(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  void *v6; // rcx

  if ( BYTE1(NlsMbOemCodePageTag) )
  {
    return 3221225473LL;
  }
  v6 = *(void **)(a1 + 8LL * (unsigned int)a2 + 1544);
  if ( v6 )
  {
    return CmpDoFileWrite(v6, a2, a3, a4, a5);
  }
  else
  {
    return 0LL;
  }
}
