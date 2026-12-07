/*
 * XREFs of IpSecLookupApplicableOverheadToTcpConnection
 * Callers:
 *     TcpRecomputeMss
 * Callees:
 *     IPSecAcquireReadLockHashTable
 *     IPsecCalculateSaOverHead
 *     IPSecDerefNsConnEntry
 *     IPSecDeRefSa
 *     IPSecDetermineSecureFilterMatch
 *     IPSecGetFilterFromNLTLInfo
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecLookupTransportAndTunnelSaOutbound
 *     IPSecRefOffloadParams
 *     IPSecReleaseWriteLockHashTable
 *     IPSecTraceFilter
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_Dd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IpSecLookupApplicableOverheadToTcpConnection(
        int a1,
        int a2,
        unsigned int **a3,
        _WORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int *a7)
{
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rcx
  int v13; // r8d
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  __int64 v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // r13d
  unsigned int *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v31; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int128 v35[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v37; // [rsp+150h] [rbp+50h] BYREF
  _LOCK_STATE_EX v38; // [rsp+158h] [rbp+58h] BYREF
  char v39; // [rsp+15Bh] [rbp+5Bh]

  v39 = HIBYTE(a2);
  v7 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  memset(v35, 0, sizeof(v35));
  v31 = 0LL;
  *(_WORD *)&v38.OldIrql = 0;
  v38.Flags = 0;
  v32 = 0LL;
  v11 = 0LL;
  memset(v36, 0, sizeof(v36));
  v12 = 16LL;
  v28 = 1;
  v29 = 0LL;
  v37 = 0;
  v34 = 0LL;
  if ( a1 )
  {
    LOWORD(v12) = 18;
  }
  if ( (unsigned int)KfdIsLayerEmpty(v12) || !gIPsecOnDemandPagableCodeHandle )
  {
    result = (WPP_TRACE_CONTROL_BLOCK **)a7;
    *a7 = a6;
    return result;
  }
  v15 = a5;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, (__int64 *)&v29, v13);
  if ( v29 )
  {
    IPSecDerefNsConnEntry(v17, &v29);
  }
  v18 = IPSecDetermineSecureFilterMatch(a1, v16, a3, a4, &v30, &v34, &v33, (__int64)v36, &v28);
  v20 = a6;
  if ( v18 )
  {
    v23 = v30;
    if ( v30 )
    {
      IPSecGetFilterFromNLTLInfo(a1, a3, a4, v15, v35, &v37);
      LODWORD(v7) = v37;
    }
    IPSecAcquireReadLockHashTable(&v38);
    v24 = v33;
    IPSecLookupTransportAndTunnelSaOutbound(v15, v35, (int)v7, v23, v36, v28, v33, &v31, &v32);
    v7 = v31;
    if ( v31 )
    {
      IPSecRefOffloadParams(v25, v31);
    }
    v11 = v32;
    if ( v32 )
    {
      IPSecRefOffloadParams(v25, v32);
    }
    IPSecReleaseWriteLockHashTable(&v38);
    v26 = IPsecCalculateSaOverHead(a1, v30, v24, v15, v34, (__int64)v7, (__int64)v11);
    if ( v20 <= v26 )
    {
      goto LABEL_11;
    }
    v21 = a7;
    *a7 = v20 - v26;
  }
  else
  {
    if ( WfpReportSysErrorAsNtStatus(v19, "IpSecLookupApplicableOverheadToTcpConnection", -1073741275) )
    {
LABEL_11:
      v21 = a7;
      *a7 = v20;
      goto LABEL_12;
    }
    v21 = a7;
  }
LABEL_12:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v27) = *v21;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_390cf63ee73d3bc07600c24123e5cb50_Traceguids, v20, v27);
  }
  result = IPSecTraceFilter(v35, 4u);
  if ( v7 )
  {
    result = (WPP_TRACE_CONTROL_BLOCK **)IPSecDeRefSa(v22, &v31);
  }
  if ( v11 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)IPSecDeRefSa(v22, &v32);
  }
  return result;
}
