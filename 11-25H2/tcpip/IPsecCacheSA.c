/*
 * XREFs of IPsecCacheSA @ 0x14018B920
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF80 (IpSecFwPacketsProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187BA0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecIsSaZombie @ 0x14027F308 (IPSecIsSaZombie.c)
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  struct _LOCK_STATE_EX v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecCacheSA", -1071513547);
    v2 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, "IPsecCacheSA", 2158LL);
    return v2;
  }
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v13);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v10 = v7;
  if ( v7 && (unsigned int)IPSecIsSaZombie(*(_QWORD *)(a1 + 8), 0LL, v7, 0LL) )
  {
    *(_QWORD *)(a1 + 8) &= v9;
    v14 = v7;
LABEL_8:
    IPSecRefOffloadParams(v6, a2);
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  v7 = v8;
  if ( !v10 )
    goto LABEL_8;
  v7 = v9;
LABEL_10:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v13);
  if ( v7 )
    IPSecDeRefSa(v11, &v14);
  return v2;
}
