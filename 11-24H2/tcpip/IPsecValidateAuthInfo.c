/*
 * XREFs of IPsecValidateAuthInfo @ 0x140270354
 * Callers:
 *     IPSecValidateRequestedOperations @ 0x140270174 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x140279860 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPsecValidateAuthInfo(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // r8d
  __int64 v3; // rax

  v1 = 0LL;
  if ( !a1
    || *(_BYTE *)a1 >= 6u
    || *(_BYTE *)(a1 + 1) >= 6u
    || (!(unsigned int)IPSecIsOperationAesGcm(a1, 0LL) || v2 != 4) && (!*(_WORD *)(a1 + 8) || !*(_QWORD *)(a1 + 16)) )
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecValidateAuthInfo", -1073741811);
    v1 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPsecValidateAuthInfo", 214LL);
  }
  return v1;
}
