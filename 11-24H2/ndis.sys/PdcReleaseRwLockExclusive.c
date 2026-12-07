/*
 * XREFs of PdcReleaseRwLockExclusive
 * Callers:
 *     PdcTaskClientRequest
 *     PdcTaskClientUnregister
 * Callees:
 *     <none>
 */

void __fastcall PdcReleaseRwLockExclusive(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  ExReleasePushLockEx(a1, 0LL);
  KeLeaveCriticalRegion();
}
