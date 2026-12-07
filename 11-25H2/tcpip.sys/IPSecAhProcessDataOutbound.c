/*
 * XREFs of IPSecAhProcessDataOutbound
 * Callers:
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 * Callees:
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPSecProcessAuth
 *     WfpErrorToNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAhProcessDataOutbound(__int64 a1, UCHAR *a2, ULONG a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 328, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 88), *(_DWORD *)(SecurityContext + 372));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, v9, v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataOutbound", 805LL);
  }
  else
  {
    *(_DWORD *)(SecurityContext + 380) += a3;
  }
  return v7;
}
