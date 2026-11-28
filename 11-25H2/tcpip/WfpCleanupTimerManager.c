/*
 * XREFs of WfpCleanupTimerManager @ 0x14017478C
 * Callers:
 *     WfpAleBfeWatchDogShutdown @ 0x14016BB4C (WfpAleBfeWatchDogShutdown.c)
 *     IdpMainShutdown @ 0x14025DC6C (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpTimerDelayExecution @ 0x140174B94 (WfpTimerDelayExecution.c)
 */

void __fastcall WfpCleanupTimerManager(__int64 a1)
{
  void *v2; // rcx

  if ( *(_DWORD *)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 200) = 1;
    v2 = *(void **)(a1 + 208);
    if ( v2 )
      ObfDereferenceObject(v2);
    while ( *(_DWORD *)(a1 + 196) )
      WfpTimerDelayExecution();
    while ( *(_DWORD *)(a1 + 192) )
      WfpTimerDelayExecution();
    ExDeleteNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1 + 64));
    NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
