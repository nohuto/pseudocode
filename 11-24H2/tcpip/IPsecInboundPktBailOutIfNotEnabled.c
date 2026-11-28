/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x14010CEE4
 * Callers:
 *     IpSecAhInitInbound @ 0x14018B820 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x14012EE4C (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 4965LL);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_14022F77C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_14022F790);
    }
    _InterlockedIncrement(&dword_14022F7A0);
    v6 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
  }
  return v3;
}
