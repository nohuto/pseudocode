/*
 * XREFs of MiIsPfnOriginalPteLost
 * Callers:
 *     MiGatherPagefilePages
 *     MiStoreWriteModifiedPages
 *     MiWriteCompletePfn
 *     MiWritePageFileHash
 * Callees:
 *     MiCanPfnOriginalPteBeLost
 */

__int64 __fastcall MiIsPfnOriginalPteLost(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 34) & 0x10) != 0 )
  {
    return MiCanPfnOriginalPteBeLost(a1);
  }
  else
  {
    return 0LL;
  }
}
