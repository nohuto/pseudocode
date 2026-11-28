/*
 * XREFs of IPSecNsCreateICMPEntry @ 0x1402693E4
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026908C (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x140269290 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateICMPEntry(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // r10d
  int v8; // r9d
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+8h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  *(_WORD *)(a1 + 68) = -1;
  v2 = 0LL;
  v3 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v10);
  while ( IPSecLookupInboundHostConnectionEntry(a1) )
  {
    if ( (*(_WORD *)(a1 + 68))-- == 1 )
      goto LABEL_6;
  }
  v3 = 1;
LABEL_6:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v10);
  if ( v3 )
  {
    v7 = *(unsigned __int16 *)(a1 + 66);
    v8 = *(unsigned __int16 *)(a1 + 68);
    *(_DWORD *)(a1 + 136) = v8 + ((unsigned int)~v7 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
    *(_DWORD *)(a1 + 140) = v7 + 0xFFFF + (unsigned __int16)~(_WORD)v8;
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecNsCreateICMPEntry", -1073741823);
    v2 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecNsCreateICMPEntry", 1011LL);
  }
  return v2;
}
