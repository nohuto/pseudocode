/*
 * XREFs of IPSecFindAndRefUpInterface @ 0x14027E004
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x140113A20 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C6E4 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecIsOffloadStateValid @ 0x14026DCE0 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x14026ECC0 (IPsecIsOptionsOffloadableOnInterface.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140109B28 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x14011ED2C (IPSecAcquireReadLockItomIfdb.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecReleaseReadLockItomIfdb @ 0x140122A04 (IPSecReleaseReadLockItomIfdb.c)
 *     IPSecRefItomIf @ 0x140125210 (IPSecRefItomIf.c)
 */

__int64 __fastcall IPSecFindAndRefUpInterface(_QWORD *a1, int a2, __int64 **a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+4Bh] [rbp+13h]

  v10 = HIBYTE(a2);
  *a3 = 0LL;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v5 = 0LL;
  IPSecAcquireReadLockItomIfdb(&v9);
  v6 = IPSecSearchItomInterfaceOnLuid(a1);
  *a3 = v6;
  if ( !v6 || *((_DWORD *)v6 + 32) )
  {
    *a3 = 0LL;
    v5 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    IPSecRefItomIf(v7, (__int64)v6);
  }
  IPSecReleaseReadLockItomIfdb(&v9);
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecFindAndRefUpInterface", 350LL);
  return v5;
}
