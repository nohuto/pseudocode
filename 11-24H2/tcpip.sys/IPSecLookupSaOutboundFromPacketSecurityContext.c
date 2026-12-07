/*
 * XREFs of IPSecLookupSaOutboundFromPacketSecurityContext
 * Callers:
 *     IpSecGetSessionInformation
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecDetermineSaMatchOutbound
 *     IPSecFwParseTunneledInnerPkt5Tulple
 *     IPSecGetTransportFilterIdFromOutboundContext
 *     IPSecIsPacketTunnelSendInjected
 *     IPSecRefOffloadParams
 *     IPSecTraceFilter
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     memset
 *     WPP_SF_
 */

__int64 __fastcall IPSecLookupSaOutboundFromPacketSecurityContext(
        NET_BUFFER_LIST *a1,
        __int64 a2,
        _DWORD *a3,
        volatile signed __int32 **a4,
        _DWORD *a5,
        volatile signed __int32 **a6,
        _OWORD *a7)
{
  __int64 v11; // rsi
  volatile signed __int32 **v12; // r12
  _DWORD *v13; // r13
  int v14; // ecx
  KIRQL CurrentIrql; // bl
  __int64 v16; // rcx
  __int128 v17; // xmm0
  __int64 v18; // r14
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 matched; // r14
  __int128 *v24; // r15
  __int64 v25; // rax
  _DWORD *v26; // rcx
  int v28; // ecx
  __int64 v29; // rcx
  _OWORD *v30; // rbx
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // rcx
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __int128 v38[4]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v39[8]; // [rsp+D0h] [rbp-30h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+168h] [rbp+68h] BYREF
  __int128 *v42; // [rsp+170h] [rbp+70h]

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v42 = 0LL;
  v11 = 0LL;
  memset(v38, 0, sizeof(v38));
  v12 = a6;
  v35 = 0LL;
  v36 = 0LL;
  *a4 = 0LL;
  *v12 = 0LL;
  *a3 = 0;
  v13 = a5;
  *a5 = 0;
  if ( *(_QWORD *)(a2 + 88) && IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    *a4 = *(volatile signed __int32 **)(a2 + 88);
    *a3 = 1;
    return v11;
  }
  v14 = *(_DWORD *)a2 & 8;
  if ( v14 )
  {
    v36 = *(_QWORD *)(a2 + 520);
  }
  *v13 = v14 != 0;
  *a3 = IPSecGetTransportFilterIdFromOutboundContext((_DWORD *)a2, (__int64)&v35);
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gIPsecHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v16 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v16 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v16 = 4;
  }
  if ( *a3 )
  {
    v17 = *(_OWORD *)(a2 + 8);
    v18 = *(_QWORD *)(a2 + 96);
    LODWORD(a6) = 0;
    v38[0] = v17;
    a5 = 0LL;
    v19 = *(_OWORD *)(a2 + 40);
    v38[1] = *(_OWORD *)(a2 + 24);
    v38[2] = v19;
    v20 = *(_OWORD *)(a2 + 56);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v38[3] = v20;
    if ( v18 )
    {
      AleAcquireEndpointLockEx((PKSPIN_LOCK)v18, &LockHandle, (__int64)"IPsecGetSpecificTuplesFromEndptIfAvail");
      v28 = *(_DWORD *)(v18 + 204) - (_DWORD)a5;
      if ( !v28 )
      {
        v28 = *(unsigned __int16 *)(v18 + 208) - (unsigned __int16)a5;
      }
      if ( v28 )
      {
        DWORD1(v38[3]) = *(_DWORD *)(v18 + 204);
        WORD4(v38[3]) = *(_WORD *)(v18 + 208);
        LODWORD(a6) = 1;
      }
      AleReleaseEndpointLock(v18, &LockHandle);
    }
    v21 = *(_QWORD *)(a2 + 96);
    v42 = v38;
    matched = IPSecDetermineSaMatchOutbound(v35, v38, (int)a6, v21, 0LL, 0, 1, (_OWORD *)(a2 + 424), 1, 0LL, a4);
    if ( !matched )
    {
      IPSecRefOffloadParams(v22, *a4);
      *(_QWORD *)(a2 + 88) = *a4;
    }
  }
  else
  {
    matched = 0LL;
  }
  if ( !*v13 )
  {
    goto LABEL_12;
  }
  if ( (*(_DWORD *)a2 & 0x20000) != 0 && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(a2, 0LL, 0LL) )
  {
    *v13 = 0;
LABEL_12:
    v24 = v42;
    v25 = 0LL;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)a2 & 2) != 0 && (*(_DWORD *)a2 & 0x80000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    v29 = *(_QWORD *)(a2 + 616);
    if ( v29 )
    {
      if ( (*(_DWORD *)(v29 + 508) & 0x40) != 0 )
      {
        *v12 = (volatile signed __int32 *)v29;
      }
    }
  }
  if ( *v12 )
  {
    goto LABEL_12;
  }
  v24 = (__int128 *)(a2 + 528);
  v30 = a7;
  if ( (*(_DWORD *)a2 & 0x10000000) != 0 && !IPSecIsPacketTunnelSendInjected((__int64)a1) )
  {
    memset(v39, 0, 0x40uLL);
    if ( (*(_DWORD *)a2 & 0x80000) != 0 )
    {
      v11 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v39);
      if ( v11 )
      {
LABEL_30:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
        }
        IPSecTraceFilter(v24, 4u);
        return v11;
      }
      v31 = v39[1];
      *v30 = v39[0];
      v32 = v39[2];
      v30[1] = v31;
      v33 = v39[3];
      v30[2] = v32;
    }
    else
    {
      *v30 = *(_OWORD *)(a2 + 8);
      v30[1] = *(_OWORD *)(a2 + 24);
      v30[2] = *(_OWORD *)(a2 + 40);
      v33 = *(_OWORD *)(a2 + 56);
    }
    v30[3] = v33;
  }
  v25 = IPSecDetermineSaMatchOutbound(
          v36,
          (__int128 *)(a2 + 528),
          0,
          *(_QWORD *)(a2 + 96),
          *(_QWORD *)(a2 + 600),
          0,
          0,
          (_OWORD *)(a2 + 424),
          *(_DWORD *)(a2 + 608),
          v30,
          v12);
  if ( !v25 )
  {
    IPSecRefOffloadParams(v34, *v12);
    *(_QWORD *)(a2 + 616) = *v12;
  }
LABEL_13:
  if ( matched )
  {
    v11 = matched;
  }
  else if ( v25 )
  {
    v11 = v25;
  }
  if ( gWfpPerProContext )
  {
    v26 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v26 == 4 )
    {
      *v26 = 0;
    }
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v11 )
  {
    goto LABEL_30;
  }
  return v11;
}
