/*
 * XREFs of IPSecCalloutsRegister
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     __security_check_cookie
 *     IPSecCalloutsUnregister
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecCalloutsRegister()
{
  __int64 v0; // rbx
  __int64 v1; // rsi
  unsigned __int64 v2; // rdi
  __int128 v3; // xmm0
  int v4; // eax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdi
  int v19; // [rsp+20h] [rbp-40h] BYREF
  __int128 v20; // [rsp+28h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-28h]
  int v22; // [rsp+3Ch] [rbp-24h]
  __int64 v23; // [rsp+40h] [rbp-20h]
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]

  v0 = 0LL;
  v20 = 0uLL;
  v1 = 0LL;
  v2 = 0LL;
  v22 = 0;
  v25 = 0LL;
  v19 = 0;
  while ( v2 < 0x280 )
  {
    v3 = *(_OWORD *)*(_QWORD *)((char *)&gIPSecCalloutRegistrationInfo + v2);
    v23 = *(_QWORD *)((char *)&gIPSecCalloutRegistrationInfo + v2 + 8);
    v24 = *(_QWORD *)((char *)&gIPSecCalloutRegistrationInfo + v2 + 16);
    v21 = *(_DWORD *)((char *)&gIPSecCalloutRegistrationInfo + v2 + 24);
    v20 = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0((__int64)&v20, (__int64)&v19);
    if ( v4 < 0 )
    {
      v17 = WfpReportSysErrorAsNtStatus(v5, "FwpsCalloutRegisterWithoutDevice0", v4);
      if ( v17 )
      {
        IPSecCalloutsUnregister(v1);
        WfpReportErrorIPSec(v17, "IPSecCalloutsRegister", 2642LL);
      }
      return v17;
    }
    v6 = *(_QWORD **)((char *)&gIPSecCalloutRegistrationInfo + v2);
    v7 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data1;
    if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data1 )
    {
      v7 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V4.Data4;
    }
    if ( v7 )
    {
      v8 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data1;
      if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data1 )
      {
        v8 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TRANSPORT_V6.Data4;
      }
      if ( v8 )
      {
        v9 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data1;
        if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data1 )
        {
          v9 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V4.Data4;
        }
        if ( v9 )
        {
          v10 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data1;
          if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data1 )
          {
            v10 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_OUTBOUND_TUNNEL_V6.Data4;
          }
          if ( v10 )
          {
            v11 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data1;
            if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data1 )
            {
              v11 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V4.Data4;
            }
            if ( v11 )
            {
              v12 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data1;
              if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data1 )
              {
                v12 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_INBOUND_TUNNEL_V6.Data4;
              }
              if ( v12 )
              {
                v13 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data1;
                if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data1 )
                {
                  v13 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V4.Data4;
                }
                if ( v13 )
                {
                  v14 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data1;
                  if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data1 )
                  {
                    v14 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_OUTBOUND_TUNNEL_V6.Data4;
                  }
                  if ( v14 )
                  {
                    v15 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data1;
                    if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data1 )
                    {
                      v15 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V4.Data4;
                    }
                    if ( v15 )
                    {
                      v16 = *v6 - *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data1;
                      if ( *v6 == *(_QWORD *)&FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data1 )
                      {
                        v16 = v6[1] - *(_QWORD *)FWPM_CALLOUT_IPSEC_FORWARD_INBOUND_TUNNEL_V6.Data4;
                      }
                      if ( !v16 )
                      {
                        gIPSecForwardInboundTunnelV6CalloutId = v19;
                      }
                    }
                    else
                    {
                      gIPSecForwardInboundTunnelV4CalloutId = v19;
                    }
                  }
                  else
                  {
                    gIPSecForwardOutboundTunnelV6CalloutId = v19;
                  }
                }
                else
                {
                  gIPSecForwardOutboundTunnelV4CalloutId = v19;
                }
              }
              else
              {
                gIPSecInboundTunnelV6CalloutId = v19;
              }
            }
            else
            {
              gIPSecInboundTunnelV4CalloutId = v19;
            }
          }
          else
          {
            gIPSecOutboundTunnelV6CalloutId = v19;
          }
        }
        else
        {
          gIPSecOutboundTunnelV4CalloutId = v19;
        }
      }
      else
      {
        gIPSecOutboundTransportV6CalloutId = v19;
      }
    }
    else
    {
      gIPSecOutboundTransportV4CalloutId = v19;
    }
    ++v1;
    v2 += 32LL;
  }
  return v0;
}
