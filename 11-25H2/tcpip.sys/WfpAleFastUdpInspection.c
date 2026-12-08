/*
 * XREFs of WfpAleFastUdpInspection
 * Callers:
 *     InetFastSendDatagramsOnPathAf
 *     InetInspectReceiveDatagram
 * Callees:
 *     __security_check_cookie
 *     CheckInboundBypass
 *     CheckOutboundBypass
 *     Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline
 *     IsALEReclassifyNeeded
 *     IsDatagramDataClassifyNeeded
 *     IsInboundTransportClassifyNeeded
 *     IsOutboundTransportClassifyNeeded
 *     memset
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     WfpAleDereferenceEndpoint
 *     WfpAleFastFindRemoteEndpoint
 *     WfpAleGetRefedUdpCachedRemoteEndpoint
 *     WfpAlepIsSameEndpoint
 *     WfpAleRefreshRemoteEndpointLru
 *     WfpAleSetUdpCachedRemoteEndpoint
 *     WfpGetEpochContext
 *     WPP_SF__IPV4_d_IPV4_d
 *     WPP_SF__IPV6_d_IPV6_d
 *     WPP_SF_s_IPV4_d_IPV4_d
 *     WPP_SF_s_IPV6_d_IPV6_d
 */

bool __fastcall WfpAleFastUdpInspection(
        KSPIN_LOCK *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        const void *a4,
        unsigned __int16 a5,
        USHORT a6,
        char a7,
        char a8,
        __int64 a9,
        unsigned __int8 a10)
{
  __int64 v11; // rdi
  __int64 v12; // r15
  KSPIN_LOCK v13; // rbx
  bool v14; // si
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 RemoteEndpoint; // rax
  char v20; // r11
  USHORT v21; // r12
  int v22; // eax
  int v23; // edx
  __int64 v24; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 RefedUdpCachedRemoteEndpoint; // rax
  __int64 v30; // rdx
  const void *v31; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  const char *v33; // r9
  const char *v34; // r9
  __int16 v35[4]; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  char v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v38; // [rsp+42h] [rbp-BEh]
  __int64 v39; // [rsp+48h] [rbp-B8h]
  const void *v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v42[79]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v43[16]; // [rsp+2D8h] [rbp+1D8h] BYREF

  LODWORD(v11) = a2;
  v39 = a3;
  v38 = a2;
  v40 = a4;
  v12 = 0LL;
  memset(v42, 0, sizeof(v42));
  v13 = 0LL;
  v41 = 0LL;
  v14 = 0;
  v37[0] = 0;
  if ( a7 )
  {
    if ( !(unsigned int)CheckOutboundBypass(v11, 0LL) )
    {
      goto LABEL_3;
    }
LABEL_45:
    v14 = 1;
    goto LABEL_13;
  }
  if ( (unsigned int)CheckInboundBypass(v11, 17, a5, *(_DWORD *)(v39 + 24), a9) )
  {
    goto LABEL_45;
  }
  if ( (*(_DWORD *)(a9 + 136) & 0x400000) != 0 )
  {
    goto LABEL_13;
  }
LABEL_3:
  if ( (SpinLock[6] & 0x4000) != 0 || (SpinLock[6] & 0x40000000) != 0 || SpinLock && (SpinLock[35] & 1) != 0 )
  {
    goto LABEL_13;
  }
  v42[62] = SpinLock;
  WORD2(v42[7]) = v11;
  LODWORD(v42[5]) = 17;
  v15 = **(_QWORD **)(v39 + 16);
  HIWORD(v42[7]) = a5;
  v16 = *(_QWORD *)(v39 + 8);
  v42[60] = v15;
  BYTE4(v42[61]) = 1;
  LOBYTE(v42[77]) = a7;
  v17 = *(_QWORD *)(v16 + 16);
  v18 = 16;
  v42[59] = v17;
  if ( (_WORD)v11 == 2 )
  {
    v18 = 4;
  }
  LODWORD(v42[61]) = v18;
  if ( (*((_DWORD *)SpinLock + 13) & 0x40000) != 0 )
  {
    memset(v43, 0, LODWORD(v42[61]));
    BYTE5(v42[61]) = 2;
    v42[4] = v43;
    LOWORD(v42[8]) = 0;
  }
  else
  {
    v42[4] = v40;
    LOWORD(v42[8]) = a6;
    BYTE5(v42[61]) = 0;
  }
  if ( a8 )
  {
    RefedUdpCachedRemoteEndpoint = WfpAleGetRefedUdpCachedRemoteEndpoint(SpinLock);
    v12 = RefedUdpCachedRemoteEndpoint;
    v13 = RefedUdpCachedRemoteEndpoint;
    if ( RefedUdpCachedRemoteEndpoint )
    {
      if ( WfpAlepIsSameEndpoint(RefedUdpCachedRemoteEndpoint, (__int64)v42) )
      {
        v37[0] = WfpAleRefreshRemoteEndpointLru(v13);
        goto LABEL_27;
      }
      WfpAleDereferenceEndpoint(v13, 18);
      v12 = 0LL;
    }
  }
  RemoteEndpoint = WfpAleFastFindRemoteEndpoint((__int64)v42, v37);
  v20 = 0;
  v13 = RemoteEndpoint;
  if ( !RemoteEndpoint )
  {
    goto LABEL_13;
  }
LABEL_27:
  if ( (*(_DWORD *)(v13 + 48) & 0x100000) == 0 && a7 )
  {
    *(_BYTE *)(v13 + 494) = 1;
  }
  if ( !v13 || v37[0] == v20 )
  {
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(v13 + 48) & 0x8000) != 0 )
  {
    goto LABEL_41;
  }
  WfpGetEpochContext((__int64)SpinLock, v11, 17, v13, &v41);
  v26 = v11;
  v11 = v41;
  if ( a7 )
  {
    v28 = 18LL;
    if ( v26 == 2 )
    {
      LOWORD(v28) = 16;
    }
    if ( (unsigned int)IsOutboundTransportClassifyNeeded(v28, v41) || !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      goto LABEL_40;
    }
  }
  else
  {
    v27 = 14LL;
    if ( v26 == 2 )
    {
      LOWORD(v27) = 12;
    }
    if ( (unsigned int)IsInboundTransportClassifyNeeded(v27, (NET_BUFFER_LIST *)a9, v41)
      || !(unsigned int)KfdIsLayerEmpty(78LL) )
    {
      LOWORD(v11) = v38;
      goto LABEL_13;
    }
    if ( ((a10 >> 3) & ((*(_DWORD *)(a9 + 136) & 0x2000000) != 0)) != 0 )
    {
      goto LABEL_40;
    }
  }
  if ( IsALEReclassifyNeeded(v11, 0LL) )
  {
LABEL_40:
    LOWORD(v11) = v38;
    goto LABEL_41;
  }
  v30 = v11;
  LOWORD(v11) = v38;
  if ( (unsigned int)IsDatagramDataClassifyNeeded(v38, v30) )
  {
    goto LABEL_41;
  }
  if ( !a7
    || (v31 = v40,
        !(unsigned int)TlShimGetRedirectRecordForNonTCPEndpoint(
                         SpinLock,
                         v11,
                         v40,
                         *(SCOPE_ID *)((char *)SpinLock + 44),
                         a6,
                         0LL)) )
  {
    if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( a7 )
      {
        v21 = a6;
        if ( *(_BYTE *)(v13 + 321) == 1 )
        {
          v14 = 1;
        }
        goto LABEL_14;
      }
      v14 = *(_BYTE *)(v13 + 320) == 1;
    }
    else
    {
      v14 = 1;
    }
LABEL_41:
    v21 = a6;
    goto LABEL_14;
  }
  if ( (_WORD)v11 == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v21 = a6;
      *(_DWORD *)v35 = a5;
      WPP_SF__IPV4_d_IPV4_d(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
        **(_QWORD **)(v39 + 16),
        *(_QWORD *)v35,
        v31,
        a6);
      goto LABEL_14;
    }
LABEL_13:
    v21 = a6;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || WPP_GLOBAL_Control->Level < 5u
    || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
  {
    goto LABEL_13;
  }
  v21 = a6;
  *(_DWORD *)v35 = a5;
  WPP_SF__IPV6_d_IPV6_d(
    WPP_GLOBAL_Control->Logger,
    0xDu,
    (__int64)&WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
    **(_QWORD **)(v39 + 16),
    *(_QWORD *)v35,
    v31,
    a6);
LABEL_14:
  if ( (Feature_Netsec_BugFix_UDPCaching__private_featureState & 0x10) != 0 )
  {
    v22 = Feature_Netsec_BugFix_UDPCaching__private_featureState & 1;
  }
  else
  {
    v22 = Feature_Netsec_BugFix_UDPCaching__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v22 )
  {
    if ( (_WORD)v11 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v33 = "Continuing with the fast path";
        if ( !v14 )
        {
          v33 = "Falling off of fast path.";
        }
        LODWORD(v36) = a5;
        WPP_SF_s_IPV4_d_IPV4_d(
          WPP_GLOBAL_Control->Logger,
          a5,
          *(_QWORD *)(v39 + 16),
          v33,
          **(_QWORD **)(v39 + 16),
          v36,
          v40,
          v21);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 5u
           && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v34 = "Continuing with the fast path";
      if ( !v14 )
      {
        v34 = "Falling off of fast path.";
      }
      LODWORD(v36) = a5;
      WPP_SF_s_IPV6_d_IPV6_d(
        WPP_GLOBAL_Control->Logger,
        a5,
        *(_QWORD *)(v39 + 16),
        v34,
        **(_QWORD **)(v39 + 16),
        v36,
        v40,
        v21);
    }
  }
  if ( v14 )
  {
    if ( !v13 )
    {
      return v14;
    }
    if ( v12 )
    {
      v23 = 18;
      v24 = v12;
      goto LABEL_22;
    }
    if ( !a8 )
    {
      goto LABEL_20;
    }
    WfpAleSetUdpCachedRemoteEndpoint(SpinLock, v13);
    v13 = 0LL;
  }
  if ( v13 )
  {
    v23 = 18;
    if ( a8 )
    {
LABEL_21:
      v24 = v13;
LABEL_22:
      WfpAleDereferenceEndpoint(v24, v23);
      return v14;
    }
LABEL_20:
    v23 = 4;
    goto LABEL_21;
  }
  return v14;
}
