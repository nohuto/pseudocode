/*
 * XREFs of IpSecIsIcmpNeeded @ 0x140268744
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x140101734 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecDetermineSaMatchInbound @ 0x14018B82C (IPSecDetermineSaMatchInbound.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(unsigned __int16 *a1, __int64 a2, int a3, KSPIN_LOCK *a4, int *a5)
{
  int *v8; // rsi
  __int64 matched; // rbx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14[4]; // [rsp+30h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v15; // [rsp+90h] [rbp+18h] BYREF
  char v16; // [rsp+93h] [rbp+1Bh]

  v16 = HIBYTE(a3);
  memset(v14, 0, sizeof(v14));
  v8 = a5;
  v13 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  *a5 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v14);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v15);
  matched = IPSecDetermineSaMatchInbound(a2, v14, a4, (__int64)&v13);
  if ( !matched )
  {
    v10 = 1;
    v11 = v13;
    if ( *a1 == 44 && (unsigned int)IPSecIsSaUDPESP(v13) && (*(_DWORD *)(v11 + 504) & 0x5000) == 0x5000 )
      *v8 = v10;
    if ( (*(_DWORD *)(v11 + 504) & 0x40000000) != 0 )
      *v8 = v10;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
  if ( matched )
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded", 5825LL);
  return matched;
}
