/*
 * XREFs of WfpAleFastUdpInspection @ 0x14007D580
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     InetInspectReceiveDatagram @ 0x14007C3A0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     CheckInboundBypass @ 0x14005EE30 (CheckInboundBypass.c)
 *     CheckOutboundBypass @ 0x140060A30 (CheckOutboundBypass.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x14006DBA0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepIsSameEndpoint @ 0x14006E3EC (WfpAlepIsSameEndpoint.c)
 *     WfpAleGetRefedUdpCachedRemoteEndpoint @ 0x1400C1730 (WfpAleGetRefedUdpCachedRemoteEndpoint.c)
 *     IsDatagramDataClassifyNeeded @ 0x1400CEA70 (IsDatagramDataClassifyNeeded.c)
 *     IsInboundTransportClassifyNeeded @ 0x1400E46F0 (IsInboundTransportClassifyNeeded.c)
 *     IsOutboundTransportClassifyNeeded @ 0x1400E55C0 (IsOutboundTransportClassifyNeeded.c)
 *     WfpGetEpochContext @ 0x1400F5E20 (WfpGetEpochContext.c)
 *     WfpAleRefreshRemoteEndpointLru @ 0x14010F3AC (WfpAleRefreshRemoteEndpointLru.c)
 *     IsALEReclassifyNeeded @ 0x14011AD6C (IsALEReclassifyNeeded.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x14012A284 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130C78 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline @ 0x14013D05C (Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline.c)
 *     WPP_SF__IPV6_d_IPV6_d @ 0x140140AF4 (WPP_SF__IPV6_d_IPV6_d.c)
 *     WPP_SF__IPV4_d_IPV4_d @ 0x140140CA4 (WPP_SF__IPV4_d_IPV4_d.c)
 *     WPP_SF_s_IPV4_d_IPV4_d @ 0x14015B764 (WPP_SF_s_IPV4_d_IPV4_d.c)
 *     WPP_SF_s_IPV6_d_IPV6_d @ 0x14015B828 (WPP_SF_s_IPV6_d_IPV6_d.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

bool __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        unsigned __int8 a10)
{
  __int64 v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rbx
  bool v14; // si
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 RemoteEndpoint; // rax
  char v24; // r11
  char v25; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  int v27; // edx
  __int64 v28; // rcx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 RefedUdpCachedRemoteEndpoint; // rax
  __int64 v35; // rdx
  __int64 v36; // r14
  int v37; // eax
  const char *v38; // r9
  const char *v39; // r9
  char v40[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v41; // [rsp+42h] [rbp-BEh]
  __int64 v42; // [rsp+48h] [rbp-B8h]
  __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v45[79]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v46[16]; // [rsp+2D8h] [rbp+1D8h] BYREF

  LODWORD(v11) = a2;
  v42 = a3;
  v41 = a2;
  v43 = a4;
  v12 = 0LL;
  memset(v45, 0, sizeof(v45));
  v13 = 0LL;
  v44 = 0LL;
  v14 = 0;
  v40[0] = 0;
  if ( a7 )
  {
    v15 = CheckOutboundBypass(v11, 0LL);
    v18 = 0LL;
    if ( !v15 )
      goto LABEL_3;
LABEL_45:
    v14 = 1;
    goto LABEL_13;
  }
  v30 = CheckInboundBypass(v11, 17, a5, *(_DWORD *)(v42 + 24), a9);
  v18 = 0LL;
  if ( v30 )
    goto LABEL_45;
  if ( (*(_DWORD *)(a9 + 136) & 0x400000) != 0 )
    goto LABEL_13;
LABEL_3:
  if ( (SpinLock[6] & 0x4000) != 0 || (SpinLock[6] & 0x40000000) != 0 || SpinLock && (SpinLock[35] & 1) != 0 )
    goto LABEL_13;
  v45[62] = SpinLock;
  WORD2(v45[7]) = v11;
  LODWORD(v45[5]) = 17;
  v19 = **(_QWORD **)(v42 + 16);
  HIWORD(v45[7]) = a5;
  v20 = *(_QWORD *)(v42 + 8);
  v45[60] = v19;
  BYTE4(v45[61]) = 1;
  LOBYTE(v45[77]) = a7;
  v21 = *(_QWORD *)(v20 + 16);
  v22 = 16;
  v45[59] = v21;
  if ( (_WORD)v11 == 2 )
    v22 = 4;
  LODWORD(v45[61]) = v22;
  if ( (*((_DWORD *)SpinLock + 13) & 0x40000) != 0 )
  {
    memset(v46, 0, LODWORD(v45[61]));
    BYTE5(v45[61]) = 2;
    v45[4] = v46;
    LOWORD(v45[8]) = 0;
  }
  else
  {
    v45[4] = v43;
    LOWORD(v45[8]) = a6;
    BYTE5(v45[61]) = 0;
  }
  if ( a8 )
  {
    RefedUdpCachedRemoteEndpoint = WfpAleGetRefedUdpCachedRemoteEndpoint(SpinLock);
    v12 = RefedUdpCachedRemoteEndpoint;
    v13 = RefedUdpCachedRemoteEndpoint;
    if ( RefedUdpCachedRemoteEndpoint )
    {
      if ( WfpAlepIsSameEndpoint(RefedUdpCachedRemoteEndpoint, (__int64)v45) )
      {
        v40[0] = WfpAleRefreshRemoteEndpointLru(v13);
        goto LABEL_27;
      }
      WfpAleDereferenceEndpoint(v13, 18);
      v12 = 0LL;
    }
  }
  RemoteEndpoint = WfpAleFastFindRemoteEndpoint((__int64)v45, v40);
  v24 = 0;
  v13 = RemoteEndpoint;
  if ( !RemoteEndpoint )
    goto LABEL_13;
LABEL_27:
  v17 = *(unsigned int *)(v13 + 48);
  if ( (v17 & 0x100000) == 0 && a7 )
    *(_BYTE *)(v13 + 494) = 1;
  if ( !v13 || v40[0] == v24 )
    goto LABEL_13;
  if ( (*(_DWORD *)(v13 + 48) & 0x8000) != 0 )
    goto LABEL_41;
  WfpGetEpochContext((_DWORD)SpinLock, (unsigned __int16)v11, 17, v13, (__int64)&v44);
  v31 = v11;
  v11 = v44;
  if ( a7 )
  {
    v33 = 18LL;
    if ( v31 == 2 )
      LOWORD(v33) = 16;
    if ( (unsigned int)IsOutboundTransportClassifyNeeded(v33, v44) || !(unsigned int)KfdIsLayerEmpty(79LL) )
      goto LABEL_40;
  }
  else
  {
    v32 = 14LL;
    if ( v31 == 2 )
      LOWORD(v32) = 12;
    if ( (unsigned int)IsInboundTransportClassifyNeeded(v32, a9, v44) || !(unsigned int)KfdIsLayerEmpty(78LL) )
    {
      LOWORD(v11) = v41;
      goto LABEL_13;
    }
    LOBYTE(v17) = (a10 >> 3) & ((*(_DWORD *)(a9 + 136) & 0x2000000) != 0);
    if ( (_BYTE)v17 )
      goto LABEL_40;
  }
  if ( (unsigned __int8)IsALEReclassifyNeeded(v11, 0LL) )
  {
LABEL_40:
    LOWORD(v11) = v41;
    goto LABEL_41;
  }
  v35 = v11;
  LOWORD(v11) = v41;
  if ( (unsigned int)IsDatagramDataClassifyNeeded(v41, v35) )
    goto LABEL_41;
  if ( !a7 || (v36 = v43, !(unsigned int)TlShimGetRedirectRecordForNonTCPEndpoint(SpinLock, a6, 0LL)) )
  {
    if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
      v37 = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
    else
      v37 = ((__int64 (*)(void))Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline)();
    if ( v37 )
    {
      if ( a7 )
      {
        v25 = a6;
        if ( *(_BYTE *)(v13 + 321) == 1 )
          v14 = 1;
        goto LABEL_14;
      }
      v14 = *(_BYTE *)(v13 + 320) == 1;
    }
    else
    {
      v14 = 1;
    }
LABEL_41:
    v25 = a6;
    goto LABEL_14;
  }
  if ( (_WORD)v11 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v25 = a6;
      WPP_SF__IPV4_d_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        (unsigned int)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
        **(_QWORD **)(v42 + 16),
        a5,
        v36,
        a6);
      goto LABEL_14;
    }
LABEL_13:
    v25 = a6;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
  {
    goto LABEL_13;
  }
  v25 = a6;
  WPP_SF__IPV6_d_IPV6_d(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    13,
    (unsigned int)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
    **(_QWORD **)(v42 + 16),
    a5,
    v36);
LABEL_14:
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline(v17, v16, v18);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( (_WORD)v11 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v38 = "Continuing with the fast path";
        if ( !v14 )
          v38 = "Falling off of fast path.";
        WPP_SF_s_IPV4_d_IPV4_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          a5,
          *(_QWORD *)(v42 + 16),
          (_DWORD)v38,
          **(_QWORD **)(v42 + 16),
          a5,
          v43,
          v25);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v39 = "Continuing with the fast path";
      if ( !v14 )
        v39 = "Falling off of fast path.";
      WPP_SF_s_IPV6_d_IPV6_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a5,
        *(_QWORD *)(v42 + 16),
        (_DWORD)v39,
        **(_QWORD **)(v42 + 16),
        a5,
        v43,
        v25);
    }
  }
  if ( v14 )
  {
    if ( !v13 )
      return v14;
    if ( v12 )
    {
      v27 = 18;
      v28 = v12;
      goto LABEL_22;
    }
    if ( !a8 )
      goto LABEL_20;
    WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v13, v18);
    v13 = 0LL;
  }
  if ( v13 )
  {
    v27 = 18;
    if ( a8 )
    {
LABEL_21:
      v28 = v13;
LABEL_22:
      WfpAleDereferenceEndpoint(v28, v27);
      return v14;
    }
LABEL_20:
    v27 = 4;
    goto LABEL_21;
  }
  return v14;
}
