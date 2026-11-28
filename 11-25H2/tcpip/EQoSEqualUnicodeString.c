/*
 * XREFs of EQoSEqualUnicodeString @ 0x14016C700
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D1C0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x14016D834 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016D9B4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x14016E89C (EQoSpLookupNetPolicyInNetBlockListByName.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

bool __fastcall EQoSEqualUnicodeString(const void **a1, __int64 a2)
{
  return *(_WORD *)a1 == *(_WORD *)a2 && memcmp(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == 0;
}
