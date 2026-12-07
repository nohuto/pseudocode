/*
 * XREFs of ACPIVectorClear
 * Callers:
 *     ACPIVectorClear2
 * Callees:
 *     ACPIGpeIndexToGpeRegister
 *     ACPIWriteGpeStatusRegister
 */

__int64 __fastcall ACPIVectorClear(__int64 a1, unsigned int *a2)
{
  int v2; // ebx
  unsigned int v3; // eax
  __int64 v4; // r8

  v2 = *a2;
  v3 = ACPIGpeIndexToGpeRegister(*a2);
  ACPIWriteGpeStatusRegister(v3, 1 << (v2 & 7), v4);
  return 0LL;
}
