/*
 * XREFs of ViDeadlockExAcquireSharedStarveExclusive_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockExAcquireSharedStarveExclusive_Exit(__int64 a1)
{
  int v1; // r9d

  v1 = 0;
  if ( *(_BYTE *)(a1 + 24) )
  {
    LOBYTE(v1) = *(_BYTE *)(a1 + 8) == 0;
    VfDeadlockAcquireResource(*(LONG **)(a1 + 16), 8, (unsigned __int64)KeGetCurrentThread(), v1, *(void **)a1);
  }
}
