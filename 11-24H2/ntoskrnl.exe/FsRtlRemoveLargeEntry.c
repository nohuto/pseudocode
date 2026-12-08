/*
 * XREFs of FsRtlRemoveLargeEntry
 * Callers:
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlRemoveBaseMcbEntry
 * Callees:
 *     memmove
 */

void *__fastcall FsRtlRemoveLargeEntry(PBASE_MCB a1, unsigned int a2, int a3)
{
  void *result; // rax
  __int64 v6; // rcx

  result = (void *)a1->PairCount;
  v6 = a2 + a3;
  if ( (unsigned int)v6 < (unsigned int)result )
  {
    result = memmove((char *)a1->Mapping + 8 * a2, (char *)a1->Mapping + 8 * v6, 8LL * ((unsigned int)result - a2 - a3));
  }
  a1->PairCount -= a3;
  return result;
}
