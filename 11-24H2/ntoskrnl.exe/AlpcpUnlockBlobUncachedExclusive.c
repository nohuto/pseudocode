/*
 * XREFs of AlpcpUnlockBlobUncachedExclusive
 * Callers:
 *     AlpcConnectionDestroyProcedure
 *     AlpcpAcceptConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpDeletePort
 *     AlpcpDisconnectPort
 *     AlpcpWalkConnectionList
 *     NtAlpcRevokeSecurityContext
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall AlpcpUnlockBlobUncachedExclusive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 - 16;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 - 16));
  }
  return KeAbPostRelease(v1);
}
