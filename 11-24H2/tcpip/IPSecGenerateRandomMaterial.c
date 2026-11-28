/*
 * XREFs of IPSecGenerateRandomMaterial @ 0x140276594
 * Callers:
 *     IPSecGenerateIV @ 0x140275864 (IPSecGenerateIV.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x140278F7C (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecGenerateRandomMaterial(PUCHAR pbBuffer, ULONG cbBuffer)
{
  __int64 v2; // rbx
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = 0LL;
  v3 = BCryptGenRandom(gIPsecRngAlgHandle, pbBuffer, cbBuffer, 0);
  if ( v3 )
  {
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"BCryptGenRandom", v3);
    v2 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, "IPSecGenerateRandomMaterial", 352LL);
  }
  return v2;
}
