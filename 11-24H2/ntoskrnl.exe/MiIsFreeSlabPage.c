/*
 * XREFs of MiIsFreeSlabPage
 * Callers:
 *     MiIsPageSecured
 *     MiPurgeSlabEntry
 * Callees:
 *     MiGetPfnSlabType
 */

_BOOL8 __fastcall MiIsFreeSlabPage(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( (unsigned int)MiGetPfnSlabType(a1, a2, a1) == 9 || (*(_BYTE *)(v2 + 34) & 7) != 5 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(v2 + 8) == -1LL )
  {
    return 1LL;
  }
  return *(_QWORD *)(v2 + 8) == -2LL;
}
