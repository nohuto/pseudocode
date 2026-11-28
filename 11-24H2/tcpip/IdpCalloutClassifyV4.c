/*
 * XREFs of IdpCalloutClassifyV4 @ 0x1402836B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecIsPacketContextInbound @ 0x14026B618 (IPSecIsPacketContextInbound.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 *     IdpFireDiagEvent @ 0x140282148 (IdpFireDiagEvent.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x140282540 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x14028258C (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x140283598 (IdpApplyQosOnPktList.c)
 *     IdpGetArrivalIfLuid @ 0x140284134 (IdpGetArrivalIfLuid.c)
 *     IdpIsIfLuidInternal @ 0x1402843D8 (IdpIsIfLuidInternal.c)
 *     IdpIsIfLuidPublic @ 0x140284404 (IdpIsIfLuidPublic.c)
 */

void __fastcall IdpCalloutClassifyV4(_WORD *a1, _DWORD *a2, _QWORD *a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v7; // r14d
  _DWORD *SecurityContext; // rax
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  __int64 ArrivalIfLuid; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const char *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD v22[5]; // [rsp+30h] [rbp-28h] BYREF

  v22[0] = 0LL;
  v7 = 1;
  if ( (a7[6] & 1) != 0 )
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a3);
    if ( (!a2 || (*a2 & 0x300000) == 0)
      && (!SecurityContext
       || (!(unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
        || !(unsigned int)IPSecIsInboundContextTunnel(v13))
       && (!(unsigned int)IPSecIsPacketContextInbound(v12) || !(unsigned int)IPSecIsInboundContextTunnel(v14))) )
    {
      ArrivalIfLuid = IdpGetArrivalIfLuid(a3, a1, v22);
      if ( ArrivalIfLuid )
      {
LABEL_24:
        a7[6] &= ~1u;
        *a7 = 4097;
        IdpFireDiagEvent(a1, v7, ArrivalIfLuid, (__int64)a3);
        return;
      }
      if ( (unsigned int)IdpIsIfLuidPublic(v22[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
      {
        if ( (*(_DWORD *)(v16 + 60) & 8) != 0 )
        {
          ArrivalIfLuid = IdpApplyQosOnPktList(a3, v16, v18, 0LL, 4);
          if ( ArrivalIfLuid )
            goto LABEL_13;
          IdpStatsUpdateTotalInboundAllowedPkts(4);
        }
        else
        {
          ArrivalIfLuid = WfpReportSysErrorAsNtStatus(
                            v17,
                            (int)"IdpInboundInternetTrafficCalloutClassifyV4",
                            -1070170112);
          if ( ArrivalIfLuid )
          {
LABEL_13:
            IdpStatsUpdateTotalInboundDiscardedPkts(4);
            v19 = "IdpInboundInternetTrafficCalloutClassifyV4";
LABEL_23:
            WfpReportError(ArrivalIfLuid, (int)v19);
            goto LABEL_24;
          }
        }
      }
      else
      {
        if ( !(unsigned int)IdpIsIfLuidInternal() || a2[136] == 23 )
        {
          *a7 = 8198;
          return;
        }
        v7 = 0;
        ArrivalIfLuid = 0LL;
        if ( (*(_DWORD *)(v20 + 60) & 8) == 0 )
          ArrivalIfLuid = WfpReportSysErrorAsNtStatus(
                            v21,
                            (int)"IdpOutboundCorpnetTrafficCalloutClassifyV4",
                            -1070170112);
        if ( ArrivalIfLuid )
        {
          v19 = "IdpOutboundCorpnetTrafficCalloutClassifyV4";
          goto LABEL_23;
        }
      }
    }
    *a7 = 4098;
  }
}
