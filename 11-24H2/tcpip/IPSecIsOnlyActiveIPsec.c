/*
 * XREFs of IPSecIsOnlyActiveIPsec @ 0x1400F57D8
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1400F56E0 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecGetFilterEnumHandle @ 0x1400F5ACC (IPSecGetFilterEnumHandle.c)
 *     IPSecGetPkt5TupleFromNLTLInfo @ 0x1400F5CE4 (IPSecGetPkt5TupleFromNLTLInfo.c)
 *     IPsecIsFilterLoopback @ 0x1400F5EB8 (IPsecIsFilterLoopback.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x14027CF98 (IPsecGetTunnelEndpointsFromProviderContext.c)
 */

__int64 __fastcall IPSecIsOnlyActiveIPsec(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int v10; // r15d
  int v11; // esi
  unsigned int v12; // edi
  int v13; // edx
  int v14; // r13d
  int v15; // eax
  __int64 v16; // rbx
  int v17; // r12d
  int NextFilter; // eax
  __int64 v19; // rcx
  int v21; // ecx
  int v22; // eax
  __int64 *v23; // rcx
  int v24; // eax
  int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h]
  int v30; // [rsp+3Ch] [rbp-C4h]
  int v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  _QWORD *v36; // [rsp+68h] [rbp-98h]
  _QWORD *v37; // [rsp+70h] [rbp-90h]
  _BYTE v38[64]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v39[64]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v40[36]; // [rsp+100h] [rbp+0h] BYREF

  v35 = a5;
  v36 = a6;
  v37 = a7;
  v10 = -1;
  v32 = 0LL;
  v11 = 0;
  v34 = 0;
  v28 = 0LL;
  v12 = 1;
  v33 = 0LL;
  memset(v40, 0, 0x118uLL);
  memset(v39, 0, sizeof(v39));
  memset(v38, 0, sizeof(v38));
  v30 = 0;
  v31 = 0;
  if ( a1 )
  {
    v14 = gIPSecOutboundTransportV6CalloutId;
    v15 = gIPSecOutboundTunnelV6CalloutId;
  }
  else
  {
    v14 = gIPSecOutboundTransportV4CalloutId;
    v15 = gIPSecOutboundTunnelV4CalloutId;
  }
  v29 = v15;
  if ( !IPSecGetFilterEnumHandle(a1, v13, a3, a4, (__int64)&v34, (__int64)&v32) )
  {
    IPSecGetPkt5TupleFromNLTLInfo(a1, a3, a4, v38);
    v16 = v28;
    v17 = v29;
    v40[4] = *(_QWORD *)(v35 + 96);
    while ( v32 )
    {
      NextFilter = KfdGetNextFilter(&v32, &v33, &v28);
      if ( NextFilter == -2147483622 )
      {
        v32 = 0LL;
LABEL_8:
        WfpReportSysErrorAsNtStatus(v19, (int)"KfdGetNextFilter", NextFilter);
        goto LABEL_9;
      }
      if ( NextFilter )
        goto LABEL_8;
      v16 = v28;
      v21 = *(_DWORD *)(v28 + 60);
      if ( v10 != v21 || !v11 )
      {
        v22 = 0;
        if ( v10 == v21 )
        {
          v21 = v10;
          v22 = v11;
        }
        v10 = v21;
        v11 = v22;
        v23 = v33;
        if ( (v33[5] & 0x4000) != 0 )
        {
          v24 = *((_DWORD *)v33 + 11);
          if ( v24 != v14 || v30 )
          {
            if ( v24 != v17 || v31 )
            {
              if ( (unsigned int)KfdIsActiveCallout(v28, v40) )
              {
                v16 = v28;
                v12 = 0;
                break;
              }
            }
            else
            {
              v27 = v33[6];
              v31 = 1;
              *v37 = v27;
              if ( IPsecGetTunnelEndpointsFromProviderContext(v23[7], v38, 0LL, v39) )
                goto LABEL_9;
            }
            v23 = v33;
            v16 = v28;
          }
          else
          {
            v26 = *v33;
            v30 = 1;
            *v36 = v26;
          }
        }
        v25 = *((_DWORD *)v23 + 10);
        if ( (v25 & 0x1000) != 0 && !(unsigned int)IPsecIsFilterLoopback(v23, v23) )
        {
          if ( v25 == 4097 )
          {
            v12 = 0;
            break;
          }
          v11 = 1;
        }
      }
      KfdDerefFilterContext(v16);
      v16 = 0LL;
      v28 = 0LL;
    }
    if ( v16 )
    {
      KfdDerefFilterContext(v16);
      v28 = 0LL;
    }
  }
LABEL_9:
  if ( v32 )
    KfdFreeEnumHandle();
  return v12;
}
