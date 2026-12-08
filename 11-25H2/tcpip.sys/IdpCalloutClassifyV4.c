/*
 * XREFs of IdpCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     IdpApplyQosOnPktList
 *     IdpFireDiagEvent
 *     IdpGetArrivalIfLuid
 *     IdpIsIfLuidInternal
 *     IdpIsIfLuidPublic
 *     IdpStatsUpdateTotalInboundAllowedPkts
 *     IdpStatsUpdateTotalInboundDiscardedPkts
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextTunnel
 *     IPSecIsPacketContextInbound
 *     IPSecIsPacketContextOutbound
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IdpCalloutClassifyV4(
        unsigned __int16 *a1,
        _DWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int16 v7; // r14
  _DWORD *SecurityContext; // rax
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  __int64 ArrivalIfLuid; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  const char *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25[5]; // [rsp+30h] [rbp-28h] BYREF

  v25[0] = 0LL;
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
      ArrivalIfLuid = IdpGetArrivalIfLuid((NET_BUFFER_LIST *)a3, (__int64)a1, v25);
      LODWORD(v16) = ArrivalIfLuid;
      if ( ArrivalIfLuid )
      {
LABEL_24:
        a7[6] &= ~1u;
        *a7 = 4097;
        IdpFireDiagEvent(a1, v7, v16, (__int64)a3);
        return;
      }
      if ( (unsigned int)IdpIsIfLuidPublic(v25[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
      {
        if ( (*(_DWORD *)(v17 + 60) & 8) != 0 )
        {
          v22 = IdpApplyQosOnPktList(a3, v17, v19, 0LL, 4);
          LODWORD(v16) = v22;
          if ( v22 )
          {
            goto LABEL_13;
          }
          IdpStatsUpdateTotalInboundAllowedPkts(4);
        }
        else
        {
          v20 = WfpReportSysErrorAsNtStatus(v18, "IdpInboundInternetTrafficCalloutClassifyV4", -1070170112);
          LODWORD(v16) = v20;
          if ( v20 )
          {
LABEL_13:
            IdpStatsUpdateTotalInboundDiscardedPkts(4);
            v21 = "IdpInboundInternetTrafficCalloutClassifyV4";
LABEL_23:
            WfpReportError(v16, v21);
            goto LABEL_24;
          }
        }
      }
      else
      {
        if ( !(unsigned int)IdpIsIfLuidInternal(v18, v17) || a2[136] == 23 )
        {
          *a7 = 8198;
          return;
        }
        v7 = 0;
        v16 = 0LL;
        if ( (*(_DWORD *)(v23 + 60) & 8) == 0 )
        {
          v16 = WfpReportSysErrorAsNtStatus(v24, "IdpOutboundCorpnetTrafficCalloutClassifyV4", -1070170112);
        }
        if ( v16 )
        {
          v21 = "IdpOutboundCorpnetTrafficCalloutClassifyV4";
          goto LABEL_23;
        }
      }
    }
    *a7 = 4098;
  }
}
