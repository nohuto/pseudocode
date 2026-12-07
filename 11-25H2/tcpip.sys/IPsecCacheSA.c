/*
 * XREFs of IPsecCacheSA
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPSecDeRefSa
 *     IPSecIsSaZombie
 *     IPSecRefOffloadParams
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // r9
  volatile signed __int32 *v9; // rdx
  volatile signed __int32 *v10; // r8
  __int64 v11; // rcx
  _LOCK_STATE_EX v13; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, "IPsecCacheSA", -1071513547);
    v2 = v5;
    if ( v5 )
    {
      WfpReportErrorIPSec(v5, "IPsecCacheSA", 2158LL);
    }
    return v2;
  }
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v13);
  v7 = *(volatile signed __int32 **)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v10 = v7;
  if ( v7 && IPSecIsSaZombie(*(_QWORD *)(a1 + 8), 0LL, (__int64)v7, 0LL) )
  {
    *(_QWORD *)(a1 + 8) &= (unsigned __int64)v9;
    v14 = v7;
LABEL_8:
    IPSecRefOffloadParams(v6, a2);
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_10;
  }
  v7 = v8;
  if ( !v10 )
  {
    goto LABEL_8;
  }
  v7 = v9;
LABEL_10:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v13);
  if ( v7 )
  {
    IPSecDeRefSa(v11, &v14);
  }
  return v2;
}
