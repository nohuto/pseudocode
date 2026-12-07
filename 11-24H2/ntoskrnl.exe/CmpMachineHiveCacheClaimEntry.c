/*
 * XREFs of CmpMachineHiveCacheClaimEntry
 * Callers:
 *     CmpLoadHiveThread
 * Callees:
 *     CmpHiveCacheClaimHiveEntry
 *     CmpHiveCacheEntryCleanup
 *     SetFailureLocation
 */

__int64 __fastcall CmpMachineHiveCacheClaimEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v7; // eax
  unsigned int v8; // edi

  v4 = a1 + 392;
  v7 = CmpHiveCacheClaimHiveEntry(a1, a2, a3, a4, a1 + 392);
  v8 = v7;
  if ( v7 >= 0 )
  {
    CmpHiveCacheEntryCleanup(a1, 3);
    *(_BYTE *)(a4 + 9) = *(_BYTE *)(a1 + 824);
  }
  else
  {
    SetFailureLocation(v4, 0, 52, v7, 16);
    CmpHiveCacheEntryCleanup(a1, 2);
  }
  return v8;
}
