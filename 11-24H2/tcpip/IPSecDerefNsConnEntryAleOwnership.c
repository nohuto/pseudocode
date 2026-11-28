/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x140269170
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x14018B3C8 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     ReferenceRemove @ 0x140108D0C (ReferenceRemove.c)
 *     IPSecDeleteNsConnEntry @ 0x14018B740 (IPSecDeleteNsConnEntry.c)
 */

void __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  volatile signed __int32 *v1; // rdx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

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
