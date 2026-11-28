/*
 * XREFs of IPSecLookupInboundSaByNegotiationHandle @ 0x14026A660
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupInboundSaByNegotiationHandle(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = *a1;
  v4 = *((unsigned int *)a1 + 2);
  *(_QWORD *)a2 = 0LL;
  result = IPSecLookupInboundSaBySPI(v4, a2);
  if ( !result )
  {
    v6 = (unsigned int)(*(_DWORD *)(*(_QWORD *)a2 + 116LL) - 1);
    if ( (unsigned int)v6 > 1 || *(_QWORD *)(*(_QWORD *)a2 + 304LL) != v2 )
    {
      *(_QWORD *)a2 = 0LL;
      return WfpReportSysErrorAsNtStatus(v6, (int)"IPSecLookupInboundSaByNegotiationHandle", -1073741198);
    }
  }
  return result;
}
