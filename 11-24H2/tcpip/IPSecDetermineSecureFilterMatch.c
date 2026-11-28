/*
 * XREFs of IPSecDetermineSecureFilterMatch @ 0x14027CD3C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E7130 (IpSecLookupApplicableOverheadToTcpConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetFilterEnumHandle @ 0x1400F5ACC (IPSecGetFilterEnumHandle.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1400F5CE4 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPsecIsFilterLoopback @ 0x1400F5EB8 (IPsecIsFilterLoopback.c)
 *     IPsecIsNonRasTunnelPolicy @ 0x1401413D8 (IPsecIsNonRasTunnelPolicy.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x14027CF98 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecDetermineSecureFilterMatch(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        _DWORD *a9)
{
  unsigned int v12; // r15d
  int v13; // edi
  int v14; // edx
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
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r11
  __int64 v31; // [rsp+30h] [rbp-59h] BYREF
  __int64 v32; // [rsp+38h] [rbp-51h] BYREF
  __int64 v33; // [rsp+40h] [rbp-49h] BYREF
  int v34[28]; // [rsp+50h] [rbp-39h] BYREF
  int v35; // [rsp+D0h] [rbp+47h] BYREF
  int v36; // [rsp+D8h] [rbp+4Fh]

  v36 = -1;
  v31 = 0LL;
  v35 = 0;
  v33 = 0LL;
  v32 = 0LL;
  v12 = 0;
  v13 = 0;
  memset(v34, 0, 0x40uLL);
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
  if ( !IPSecGetFilterEnumHandle(a1, v14, (__int64 *)a3, a4, (__int64)&v35, (__int64)&v31) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v34);
    v17 = a7;
    v18 = a5;
    while ( 1 )
    {
      if ( !v31 )
        return v12;
      NextFilter = KfdGetNextFilter(&v31, &v32, &v33);
      if ( NextFilter == -2147483622 )
      {
        v31 = 0LL;
LABEL_8:
        WfpReportSysErrorAsNtStatus(v20, (int)"KfdGetNextFilter", NextFilter);
        break;
      }
      if ( NextFilter )
        goto LABEL_8;
      v22 = v33;
      if ( v36 == *(_DWORD *)(v33 + 60) )
      {
        if ( !v13 )
          goto LABEL_16;
        KfdDerefFilterContext(v33);
      }
      else
      {
        v13 = 0;
        v36 = *(_DWORD *)(v33 + 60);
LABEL_16:
        v23 = v32;
        if ( (*(_DWORD *)(v32 + 40) & 0x4000) != 0 )
        {
          v24 = *(_DWORD *)(v32 + 44);
          if ( v24 != v15 || *v18 )
          {
            if ( v24 == v16 && !*v17 )
            {
              v26 = a8;
              v27 = *(_QWORD *)(v32 + 56);
              *v17 = *(_QWORD *)(v32 + 48);
              if ( IPsecGetTunnelEndpointsFromProviderContext(v27, v34, 0LL, v26) )
                break;
              if ( (unsigned int)IPsecIsNonRasTunnelPolicy(*(_QWORD *)(v32 + 56), v28, v29) )
              {
                v20 = *(unsigned int *)(*(_QWORD *)(v30 + 72) + 108LL);
                *a9 = v20;
              }
              v22 = v33;
              v12 = 1;
              v13 = 1;
            }
          }
          else
          {
            v25 = a6;
            *v18 = *(_QWORD *)v32;
            *v25 = *(_QWORD *)(v23 + 48);
            v20 = 1LL;
            v12 = 1;
            v13 = 1;
          }
        }
        if ( (*(_DWORD *)(v23 + 40) & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v20, v23) )
          v13 = 1;
        KfdDerefFilterContext(v22);
        if ( *v18 && *v17 )
          break;
      }
    }
  }
  if ( v31 )
    KfdFreeEnumHandle();
  return v12;
}
