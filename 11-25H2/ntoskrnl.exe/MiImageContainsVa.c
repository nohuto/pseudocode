/*
 * XREFs of MiImageContainsVa
 * Callers:
 *     MiCheckVerifierFunctionsCfgState
 *     MiGetHighestPteConsumer
 *     MiIsBootImageTargetFullyRetpolined
 *     MiIsDriverPage
 *     MiShowBadMapper
 *     MmFindDataTableEntryByAddress
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiImageContainsVa(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 48);
  return a2 >= v2 && a2 < v2 + *(unsigned int *)(a1 + 64);
}
