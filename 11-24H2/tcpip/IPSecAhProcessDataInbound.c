/*
 * XREFs of IPSecAhProcessDataInbound @ 0x1402697B0
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x140269FFC (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x14026A088 (IpSecAhProcessData.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1401057F0 (IPSecGetCurrentSecurityInfo.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecProcessAuth @ 0x14027A8F4 (IPSecProcessAuth.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x14027D84C (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 */

__int64 __fastcall IPSecAhProcessDataInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 8), *(_DWORD *)(SecurityContext + 24));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, v9, v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataInbound", 761LL);
  }
  else
  {
    IPSecDoCommonPerCryptoInboundCallProcessing(a3, SecurityContext);
  }
  return v7;
}
