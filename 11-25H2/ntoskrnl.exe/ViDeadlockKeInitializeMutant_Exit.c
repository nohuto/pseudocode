/*
 * XREFs of ViDeadlockKeInitializeMutant_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 */

void __fastcall ViDeadlockKeInitializeMutant_Exit(__int64 a1, __int64 a2)
{
  VfDeadlockInitializeResource(*(LONG **)(a1 + 16), a2, *(void **)a1);
  if ( *(_BYTE *)(a1 + 8) )
  {
    VfDeadlockAcquireResource(*(LONG **)(a1 + 16), 1, (unsigned __int64)KeGetCurrentThread(), 0, *(void **)a1);
  }
}
