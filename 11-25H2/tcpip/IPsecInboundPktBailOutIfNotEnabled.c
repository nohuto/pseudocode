/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled @ 0x14010D184
 * Callers:
 *     IpSecAhInitInbound @ 0x14018B610 (IpSecAhInitInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x14012F0EC (IPSecAuditEvent.c)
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
      _InterlockedIncrement(&dword_14022F65C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_14022F670);
    }
    _InterlockedIncrement(&dword_14022F680);
    v6 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
  }
  return v3;
}
