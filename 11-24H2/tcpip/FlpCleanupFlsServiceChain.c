/*
 * XREFs of FlpCleanupFlsServiceChain @ 0x1400FBFF4
 * Callers:
 *     FlpDeleteInterface @ 0x1400FBE38 (FlpDeleteInterface.c)
 *     FlpInitializeFlsServiceChain @ 0x1400FCB78 (FlpInitializeFlsServiceChain.c)
 * Callees:
 *     FlpDisableFlsServiceChain @ 0x1400FCCC8 (FlpDisableFlsServiceChain.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x1401A2718 (FlpRemoveFlsClientFromServiceChain.c)
 */

void __fastcall FlpCleanupFlsServiceChain(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3 + 752, 0LL);
    FlpDisableFlsServiceChain(v4, a2);
    while ( *(_QWORD *)a2 != a2 )
      FlpRemoveFlsClientFromServiceChain(v5, a2, 0LL);
    *(_BYTE *)(a2 + 25) = 1;
    ExReleasePushLockExclusiveEx(v3 + 752, 0LL);
    KeLeaveCriticalRegion();
  }
}
