/*
 * XREFs of IPsecHandleSALookupFailure @ 0x140272A80
 * Callers:
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     WfpGetTickCount @ 0x1400CE770 (WfpGetTickCount.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x140108020 (WfpGetNetBufferListCorrelationGuid.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140117000 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecPendOrCopyPacket @ 0x140272368 (IPSecPendOrCopyPacket.c)
 *     IPsecCreatePktPendCtxt @ 0x140272710 (IPsecCreatePktPendCtxt.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x140272914 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x140272DA4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x14027E8BC (IPsecVerifyPerConnectionThrottle.c)
 */

__int64 __fastcall IPsecHandleSALookupFailure(
        __int64 *a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _DWORD *a9)
{
  int v10; // r8d
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // esi
  __int64 v16; // rdi
  int v17; // r15d
  int v18; // eax
  int v19; // r12d
  __int64 v20; // rcx
  __int64 v21; // rbx
  int v22; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int8 v26; // r10
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+60h] [rbp-20h]
  __int128 v32; // [rsp+68h] [rbp-18h] BYREF

  v10 = 0;
  v31 = a6;
  v29 = a2;
  v30 = a9;
  v27 = 0LL;
  if ( !a5 || (v12 = 1, a4) )
    v12 = 0;
  if ( !a8 || (v13 = 1, a7) )
    v13 = 0;
  v14 = *a3;
  v15 = 0;
  v16 = *((_QWORD *)a3 + 12);
  v28 = 0LL;
  if ( (v14 & 0x80u) == 0 )
    v15 = v12;
  v17 = 0;
  v18 = 0;
  v32 = 0LL;
  if ( (v14 & 0x40000) == 0 )
    v18 = v13;
  v19 = v18;
  if ( v18 )
  {
    if ( (v14 & 0x10000) != 0 )
    {
      v19 = 0;
    }
    else if ( (v14 & 0x20000) == 0 )
    {
LABEL_53:
      v15 = v10;
      goto LABEL_11;
    }
  }
  if ( !v15 )
    goto LABEL_11;
  if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover(a3)
    && v16
    && ((*(_DWORD *)(v16 + 200) & 2) != 0 || (*(_DWORD *)(v16 + 48) & 0x100000) == 0)
    && ((unsigned __int8)*(_DWORD *)(v16 + 200) & v26) == 0
    && (*(_DWORD *)(v16 + 52) & 0x80u) == 0 )
  {
    goto LABEL_53;
  }
  v15 &= -((unsigned int)IPsecVerifyPerConnectionThrottle(v16) != 0);
LABEL_11:
  WfpGetNetBufferListCorrelationGuid(*a1, &v32);
  v21 = IPSecInitiateKeyingWhenNoSaPresent((_DWORD)a3, v31, v15, v19, v16, (__int64)&v32, (__int64)&v27);
  if ( v21 )
    goto LABEL_25;
  if ( v15 && v16 )
  {
    _InterlockedExchange64((volatile __int64 *)(v16 + 184), WfpGetTickCount());
    _InterlockedOr((volatile signed __int32 *)(v16 + 200), 2u);
    IPSecUpdateFlowHandleStateOnSa(v16, v27);
  }
  if ( !a8 || a7 )
  {
    if ( (unsigned int)IPSecIsOutboundContextTransportNegotiateDiscover(a3) )
    {
      if ( v16 )
      {
        v22 = *(_DWORD *)(v16 + 200);
        if ( (v22 & 1) == 0 && (v22 & 4) == 0 )
          goto LABEL_18;
      }
    }
  }
  else if ( (*a3 & 0x10000) != 0 )
  {
LABEL_18:
    *v30 = 0;
    v17 = 1;
  }
  if ( v27 )
  {
    a3[20] = *(_DWORD *)(v27 + 216);
    if ( v17 )
    {
      *a3 |= 0x2000u;
      if ( v16 )
        _InterlockedOr((volatile signed __int32 *)(v16 + 200), 0x100u);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
        *a1);
    }
    v24 = IPsecCreatePktPendCtxt(*a1, v29, &v28);
    LODWORD(v21) = v24;
    if ( v24 )
      goto LABEL_25;
    v25 = IPSecPendOrCopyPacket(a1, &v28, v19, v27);
  }
  else
  {
    if ( v17 )
      return WfpErrorToNtStatus(v21);
    v25 = WfpReportSysErrorAsNtStatus(v20, (int)"IPsecHandleSALookupFailure", -1073741608);
  }
  LODWORD(v21) = v25;
  if ( v25 )
  {
LABEL_25:
    v29 = v28;
    WfpNamedPoolFree(0x70617049u, (PVOID *)&v29);
  }
  if ( v27 )
    IPSecDeRefSa(22LL, &v27);
  return WfpErrorToNtStatus(v21);
}
