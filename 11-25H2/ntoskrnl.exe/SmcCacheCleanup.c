/*
 * XREFs of SmcCacheCleanup
 * Callers:
 *     SmcCacheDelete
 *     SmcProcessCreateRequest
 * Callees:
 *     CmSiFreeMemory
 *     SmKmFileInfoCleanup
 *     SmKmStoreFileDelete
 *     SmStoreDelete
 *     StEtaCleanup
 */

void __fastcall SmcCacheCleanup(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  PPRIVILEGE_SET *v4; // rbx
  __int64 v5; // rsi

  v3 = a1 - 2288;
  v4 = (PPRIVILEGE_SET *)(a2 + 176);
  v5 = 16LL;
  do
  {
    if ( *((_DWORD *)v4 - 2) != -1 )
    {
      SmStoreDelete(v3, *((_DWORD *)v4 - 1) & 3);
      CmSiFreeMemory(*v4);
    }
    v4 += 3;
    --v5;
  }
  while ( v5 );
  if ( *(_QWORD *)(a2 + 40) && *(_QWORD *)(a2 + 48) )
  {
    SmKmStoreFileDelete(a2 + 40);
  }
  SmKmFileInfoCleanup(a2 + 40);
  StEtaCleanup(a2 + 104);
}
