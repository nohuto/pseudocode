/*
 * XREFs of IpSecAleDestroyExtensibleContext
 * Callers:
 *     IPsecDestroyAleDiscardState
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAleTransferAleIpsecContext
 * Callees:
 *     IPSecAcquireWriteLockConnDb
 *     IPSecDerefNsConnEntryAleOwnership
 *     IPSecReleaseReadLockConnDb
 */

void __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  v3 = *a1;
  IPSecAcquireWriteLockConnDb(&v2);
  IPSecDerefNsConnEntryAleOwnership(&v3);
  *a1 = 0LL;
  IPSecReleaseReadLockConnDb(&v2);
}
