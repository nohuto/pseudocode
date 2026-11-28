/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8
 * Callers:
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14005F21C (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011107C (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1401332FC (IPSecDetermineSaMatchOutbound.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1401875E8 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x140277D84 (IPSecTraceFilter.c)
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        NET_BUFFER_LIST *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _OWORD *a7)
{
  __int64 v11; // rsi
  _QWORD *v12; // r12
  _DWORD *v13; // r13
  KIRQL CurrentIrql; // bl
  __int64 v15; // rcx
  __int128 v16; // xmm0
  __int64 v17; // r14
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 matched; // r14
  __int128 *v23; // r15
  __int64 v24; // rax
  _DWORD *v25; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  _OWORD *v29; // rbx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __int128 v36[4]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v37[8]; // [rsp+D0h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+168h] [rbp+68h] BYREF
  __int128 *v40; // [rsp+170h] [rbp+70h]

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v40 = 0LL;
  v11 = 0LL;
  memset(v36, 0, sizeof(v36));
  v12 = a6;
  v34 = 0LL;
  *a4 = 0LL;
  *v12 = 0LL;
  *a3 = 0;
  v13 = a5;
  *a5 = 0;
  if ( *(_QWORD *)(a2 + 88) && (unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    *a4 = *(_QWORD *)(a2 + 88);
    *a3 = 1;
    return v11;
  }
  if ( (*(_DWORD *)a2 & 8) != 0 )
    v34 = *(_QWORD *)(a2 + 520);
  *v13 = (*(_DWORD *)a2 & 8) != 0;
  *a3 = IPSecGetTransportFilterIdFromOutboundContext();
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gIPsecHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v15 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v15 = 4;
  }
  if ( *a3 )
  {
    v16 = *(_OWORD *)(a2 + 8);
    v17 = *(_QWORD *)(a2 + 96);
    LODWORD(a6) = 0;
    v36[0] = v16;
    a5 = 0LL;
    v18 = *(_OWORD *)(a2 + 40);
    v36[1] = *(_OWORD *)(a2 + 24);
    v36[2] = v18;
    v19 = *(_OWORD *)(a2 + 56);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v36[3] = v19;
    if ( v17 )
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)v17, &LockHandle, (__int64)"IPsecGetSpecificTuplesFromEndptIfAvail");
      v27 = *(_DWORD *)(v17 + 204) - (_DWORD)a5;
      if ( !v27 )
        v27 = *(unsigned __int16 *)(v17 + 208) - (unsigned __int16)a5;
      if ( v27 )
      {
        DWORD1(v36[3]) = *(_DWORD *)(v17 + 204);
        WORD4(v36[3]) = *(_WORD *)(v17 + 208);
        LODWORD(a6) = 1;
      }
      AleReleaseEndpointLock(v17, &LockHandle);
    }
    v20 = *(_QWORD *)(a2 + 96);
    v40 = v36;
    matched = IPSecDetermineSaMatchOutbound(
                0LL,
                v36,
                (int)a6,
                v20,
                0LL,
                0,
                1,
                (_OWORD *)(a2 + 424),
                1,
                0LL,
                (__int64)a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(v21, *a4);
      *(_QWORD *)(a2 + 88) = *a4;
    }
  }
  else
  {
    matched = 0LL;
  }
  if ( !*v13 )
    goto LABEL_12;
  if ( (*(_DWORD *)a2 & 0x20000) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
  {
    *v13 = 0;
LABEL_12:
    v23 = v40;
    v24 = 0LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)a2 & 2) != 0
    && (*(_DWORD *)a2 & 0x80000) != 0
    && !(unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    v28 = *(_QWORD *)(a2 + 616);
    if ( v28 )
    {
      if ( (*(_DWORD *)(v28 + 508) & 0x40) != 0 )
        *v12 = v28;
    }
  }
  if ( *v12 )
    goto LABEL_12;
  v23 = (__int128 *)(a2 + 528);
  v29 = a7;
  if ( (*(_DWORD *)a2 & 0x10000000) != 0 && !(unsigned __int8)IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    memset(v37, 0, 0x40uLL);
    if ( (*(_DWORD *)a2 & 0x80000) != 0 )
    {
      v11 = IPSecFwParseTunneledInnerPkt5Tulple(a1, (_OWORD *)a2, v37);
      if ( v11 )
      {
LABEL_30:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
        }
        IPSecTraceFilter(v23, 4LL);
        return v11;
      }
      v30 = v37[1];
      *v29 = v37[0];
      v31 = v37[2];
      v29[1] = v30;
      v32 = v37[3];
      v29[2] = v31;
    }
    else
    {
      *v29 = *(_OWORD *)(a2 + 8);
      v29[1] = *(_OWORD *)(a2 + 24);
      v29[2] = *(_OWORD *)(a2 + 40);
      v32 = *(_OWORD *)(a2 + 56);
    }
    v29[3] = v32;
  }
  v24 = IPSecDetermineSaMatchOutbound(
          v34,
          (__int128 *)(a2 + 528),
          0,
          *(_QWORD *)(a2 + 96),
          *(_QWORD *)(a2 + 600),
          0,
          0,
          (_OWORD *)(a2 + 424),
          *(_DWORD *)(a2 + 608),
          v29,
          (__int64)v12);
  if ( !v24 )
  {
    v24 = IPSecRefOffloadParams(v33, *v12);
    *(_QWORD *)(a2 + 616) = *v12;
  }
LABEL_13:
  if ( matched )
  {
    v11 = matched;
  }
  else if ( v24 )
  {
    v11 = v24;
  }
  if ( gWfpPerProContext )
  {
    v25 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v25 == 4 )
      *v25 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v11 )
    goto LABEL_30;
  return v11;
}
