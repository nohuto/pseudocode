/*
 * XREFs of WfpPoolAllocQualified @ 0x1400C9100
 * Callers:
 *     WfpAllowBfeGenericAll @ 0x1400C8E70 (WfpAllowBfeGenericAll.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1400C926C (WfpAleCaptureTokenIdByHandle.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecCreateSaV4 @ 0x14026435C (IPSecCreateSaV4.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x14026D208 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV6 @ 0x14026D548 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpPoolAllocQualified(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rdi
  __int64 Pool2; // rax
  __int64 v7; // rcx
  __int64 v9; // rax

  v5 = 0LL;
  Pool2 = ExAllocatePool2(a2, a1, a3);
  *a4 = Pool2;
  if ( !Pool2 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePool2", -1073741801);
    v5 = v9;
    if ( v9 )
      WfpReportError(v9, (int)"WfpPoolAllocQualified");
  }
  return v5;
}
