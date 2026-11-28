/*
 * XREFs of IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1402651B0
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400CE648 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunnelingV6(void *Source2, void *a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v5 = 0LL;
  if ( RtlCompareMemory((const void *)(a3 + 1084), Source2, 0x10uLL) != 16
    || RtlCompareMemory((const void *)(a3 + 1068), a2, 0x10uLL) != 16 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecInboundVerifyPacketOnDetunnelingV6", -1070202877);
    v5 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecInboundVerifyPacketOnDetunnelingV6", 6656LL);
  }
  return v5;
}
