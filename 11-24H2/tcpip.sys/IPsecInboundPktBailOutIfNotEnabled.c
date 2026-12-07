/*
 * XREFs of IPsecInboundPktBailOutIfNotEnabled
 * Callers:
 *     IpSecAhInitInbound
 * Callees:
 *     IPSecAuditEvent
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecInboundPktBailOutIfNotEnabled(_DWORD *a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = 0LL;
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(a1, a2, 0x1365u);
    if ( a3 == 50 )
    {
      _InterlockedIncrement(&dword_14022F77C);
    }
    else if ( a3 == 51 )
    {
      _InterlockedIncrement(&dword_14022F790);
    }
    _InterlockedIncrement(&dword_14022F7A0);
    v6 = WfpReportSysErrorAsNtStatus(v7, "IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v3 = v6;
    if ( v6 )
    {
      WfpReportErrorIPSec(v6, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
    }
  }
  return v3;
}
