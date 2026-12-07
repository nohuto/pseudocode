/*
 * XREFs of IPSecDetermineSecureFilterMatch
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection
 * Callees:
 *     IPSecGetFilterEnumHandle
 *     IPSecGetPkt5TupleFromNLTLInfo
 *     IPsecGetTunnelEndpointsFromProviderContext
 *     IPsecIsFilterLoopback
 *     IPsecIsNonRasTunnelPolicy
 *     memset
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        _WORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r15d
  int v13; // edi
  __int64 v14; // rdx
  int v15; // r12d
  int v16; // r13d
  _QWORD *v17; // rsi
  _QWORD *v18; // r14
  int NextFilter; // eax
  __int64 v20; // rcx
  __int64 v22; // rbx
  __int64 v23; // r10
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r11
  __int64 v29; // [rsp+30h] [rbp-59h] BYREF
  __int64 v30; // [rsp+38h] [rbp-51h] BYREF
  __int64 v31; // [rsp+40h] [rbp-49h] BYREF
  int v32[28]; // [rsp+50h] [rbp-39h] BYREF
  int v33; // [rsp+D0h] [rbp+47h] BYREF
  int v34; // [rsp+D8h] [rbp+4Fh]

  v34 = -1;
  v29 = 0LL;
  v33 = 0;
  v31 = 0LL;
  v30 = 0LL;
  v12 = 0;
  v13 = 0;
  memset(v32, 0, 0x40uLL);
  *a9 = 1;
  if ( a1 )
  {
    v15 = gIPSecOutboundTransportV6CalloutId;
    v16 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v15 = gIPSecOutboundTransportV4CalloutId;
    v16 = gIPSecOutboundTunnelV4CalloutId;
  }
  if ( !IPSecGetFilterEnumHandle(a1, v14, (__int64)a3, (__int64)a4, (__int64)&v33, (__int64)&v29) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v32);
    v17 = a7;
    v18 = a5;
    while ( 1 )
    {
      if ( !v29 )
      {
        return v12;
      }
      NextFilter = KfdGetNextFilter((__int64)&v29, (__int64)&v30, (__int64)&v31);
      if ( NextFilter == -2147483622 )
      {
        v29 = 0LL;
LABEL_8:
        WfpReportSysErrorAsNtStatus(v20, "KfdGetNextFilter", NextFilter);
        break;
      }
      if ( NextFilter )
      {
        goto LABEL_8;
      }
      v22 = v31;
      if ( v34 == *(_DWORD *)(v31 + 60) )
      {
        if ( !v13 )
        {
          goto LABEL_16;
        }
        KfdDerefFilterContext(v31);
      }
      else
      {
        v13 = 0;
        v34 = *(_DWORD *)(v31 + 60);
LABEL_16:
        v23 = v30;
        if ( (*(_DWORD *)(v30 + 40) & 0x4000) != 0 )
        {
          v24 = *(_DWORD *)(v30 + 44);
          if ( v24 != v15 || *v18 )
          {
            if ( v24 == v16 && !*v17 )
            {
              v26 = a8;
              v27 = *(_QWORD *)(v30 + 56);
              *v17 = *(_QWORD *)(v30 + 48);
              if ( IPsecGetTunnelEndpointsFromProviderContext(v27, (__int64)v32, 0, v26) )
              {
                break;
              }
              if ( (unsigned int)IPsecIsNonRasTunnelPolicy(*(_QWORD *)(v30 + 56)) )
              {
                v20 = *(unsigned int *)(*(_QWORD *)(v28 + 72) + 108LL);
                *a9 = v20;
              }
              v22 = v31;
              v12 = 1;
              v13 = 1;
            }
          }
          else
          {
            v25 = a6;
            *v18 = *(_QWORD *)v30;
            *v25 = *(_QWORD *)(v23 + 48);
            v20 = 1LL;
            v12 = 1;
            v13 = 1;
          }
        }
        if ( (*(_DWORD *)(v23 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v20, v23) )
        {
          v13 = 1;
        }
        KfdDerefFilterContext(v22);
        if ( *v18 && *v17 )
        {
          break;
        }
      }
    }
  }
  if ( v29 )
  {
    KfdFreeEnumHandle();
  }
  return v12;
}
