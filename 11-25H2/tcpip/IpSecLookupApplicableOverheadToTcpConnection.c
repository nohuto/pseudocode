/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0
 * Callers:
 *     TcpRecomputeMss @ 0x1400E6CB0 (TcpRecomputeMss.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E70E0 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecTraceFilter @ 0x140277D84 (IPSecTraceFilter.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x14027CB54 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecDetermineSecureFilterMatch @ 0x14027CD3C (IPSecDetermineSecureFilterMatch.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecDerefNsConnEntry @ 0x14027E2CC (IPSecDerefNsConnEntry.c)
 *     IPSecAcquireReadLockHashTable @ 0x14027E308 (IPSecAcquireReadLockHashTable.c)
 *     IPsecCalculateSaOverHead @ 0x14027E6E8 (IPsecCalculateSaOverHead.c)
 *     IPSecLookupTransportAndTunnelSaOutbound @ 0x14027E7C4 (IPSecLookupTransportAndTunnelSaOutbound.c)
 */

unsigned int *__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned int *result; // rax
  int v14; // r12d
  int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r13d
  unsigned int *v20; // r8
  __int64 v21; // rcx
  int v22; // esi
  int v23; // r14d
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[64]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v35[64]; // [rsp+D0h] [rbp-30h] BYREF
  int v36; // [rsp+150h] [rbp+50h] BYREF
  __int16 v37; // [rsp+158h] [rbp+58h] BYREF
  char v38; // [rsp+15Ah] [rbp+5Ah]
  char v39; // [rsp+15Bh] [rbp+5Bh]

  v39 = HIBYTE(a2);
  v7 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  memset(v34, 0, sizeof(v34));
  v30 = 0LL;
  v37 = 0;
  v38 = 0;
  v31 = 0LL;
  v11 = 0LL;
  memset(v35, 0, sizeof(v35));
  v12 = 16LL;
  v27 = 1;
  v28 = 0LL;
  v36 = 0;
  v33 = 0LL;
  if ( a1 )
    LOWORD(v12) = 18;
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = a7;
    *a7 = a6;
    return result;
  }
  v14 = a5;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, &v28);
  if ( v28 )
    IPSecDerefNsConnEntry(v16, &v28);
  v17 = IPSecDetermineSecureFilterMatch(
          a1,
          v15,
          a3,
          a4,
          (__int64)&v29,
          (__int64)&v33,
          (__int64)&v32,
          (__int64)v35,
          (__int64)&v27);
  v19 = a6;
  if ( v17 )
  {
    v22 = v29;
    if ( v29 )
    {
      IPSecGetFilterFromNLTLInfo(a1, a3, a4, v14, (__int64)v34, (__int64)&v36);
      LODWORD(v7) = v36;
    }
    IPSecAcquireReadLockHashTable(&v37);
    v23 = v32;
    IPSecLookupTransportAndTunnelSaOutbound(
      v14,
      (unsigned int)v34,
      v7,
      v22,
      (__int64)v35,
      v27,
      v32,
      (__int64)&v30,
      (__int64)&v31);
    v7 = v30;
    if ( v30 )
      IPSecRefOffloadParams(v24, v30);
    v11 = v31;
    if ( v31 )
      IPSecRefOffloadParams(v24, v31);
    IPSecReleaseWriteLockHashTable(&v37);
    v25 = IPsecCalculateSaOverHead(a1, v29, v23, v14, v33, v7, v11);
    if ( v19 <= v25 )
      goto LABEL_11;
    v20 = a7;
    *a7 = v19 - v25;
  }
  else
  {
    if ( WfpReportSysErrorAsNtStatus(v18, (int)"IpSecLookupApplicableOverheadToTcpConnection", -1073741275) )
    {
LABEL_11:
      v20 = a7;
      *a7 = v19;
      goto LABEL_12;
    }
    v20 = a7;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(v26) = *v20;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_390cf63ee73d3bc07600c24123e5cb50_Traceguids,
      v19,
      v26);
  }
  result = (unsigned int *)IPSecTraceFilter(v34, 4LL);
  if ( v7 )
    result = (unsigned int *)IPSecDeRefSa(v21, &v30);
  if ( v11 )
    return (unsigned int *)IPSecDeRefSa(v21, &v31);
  return result;
}
