/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership
 * Callers:
 *     IpSecAleDestroyExtensibleContext
 * Callees:
 *     IPSecDeleteNsConnEntry
 *     ReferenceRemove
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  volatile signed __int32 *v1; // rdx
  _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (volatile signed __int32 *)(*a1 + 84);
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( !(unsigned int)ReferenceRemove((__int64)a1, v1) )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
    IPSecDeleteNsConnEntry(*a1);
    *a1 = 0LL;
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
  }
}
