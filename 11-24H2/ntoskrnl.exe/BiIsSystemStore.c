/*
 * XREFs of BiIsSystemStore
 * Callers:
 *     BcdCloseStore
 *     BcdForciblyUnloadStore
 *     BiLoadSystemStore
 *     BiOpenSystemStore
 * Callees:
 *     BiGetRegistryValue
 *     BiIsSystemStoreCandidate
 *     ExFreePoolWithTag
 */

bool __fastcall BiIsSystemStore(__int64 a1)
{
  char v1; // di
  int v3; // ebx
  int v5; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  P = 0LL;
  v5 = 0;
  if ( BiIsSystemStoreCandidate(a1) && (int)BiGetRegistryValue(a1, L"TreatAsSystem", L"Description", 4u, &P, &v5) >= 0 )
  {
    v3 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 'KDCB');
    return v3 != 0;
  }
  return v1;
}
