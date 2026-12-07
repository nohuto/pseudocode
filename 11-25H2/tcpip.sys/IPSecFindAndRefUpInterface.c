/*
 * XREFs of IPSecFindAndRefUpInterface
 * Callers:
 *     IPSecAttemptOffload
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecFindAndDeleteSaFromSaList
 *     IPsecIsChecksumOffloadCoexistenceSupported
 *     IPSecIsOffloadStateValid
 *     IPsecIsOptionsOffloadableOnInterface
 *     IPSecRebalanceOffloadedSas
 * Callees:
 *     IPSecAcquireReadLockItomIfdb
 *     IPSecRefItomIf
 *     IPSecReleaseReadLockItomIfdb
 *     IPSecSearchItomInterfaceOnLuid
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecFindAndRefUpInterface(_QWORD *a1, int a2, __int64 **a3)
{
  __int64 v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  _LOCK_STATE_EX v9; // [rsp+48h] [rbp+10h] BYREF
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
    v5 = WfpReportSysErrorAsNtStatus(v7, "IPSecFindAndRefUpInterface", -1073741275);
  }
  else
  {
    IPSecRefItomIf(v7, (__int64)v6);
  }
  IPSecReleaseReadLockItomIfdb(&v9);
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecFindAndRefUpInterface", 350LL);
  }
  return v5;
}
