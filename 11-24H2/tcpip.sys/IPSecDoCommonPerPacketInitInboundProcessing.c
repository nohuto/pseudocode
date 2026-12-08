/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckReplayWindowSa
 *     IPSecCleanupInboundPacketState
 *     IPSecCreateInboundPacketContext
 *     IPSecDeRefSa
 *     IPSecDestroyInboundPacketContext
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecFireLpmPacketArrivalEvent
 *     IPSecGetFilterFromIPsecIPAddr
 *     IPSecInitCurrentTransformInboundPacketContext
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecIsSaPointToSiteTunnelMode
 *     IPSecLookupSaInbound
 *     IPSecOffloadReceiveSetupIndication
 *     IPSecSetInboundContextSiteToSiteTunnel
 *     IpSecSetSecurityContext
 *     IPSecSignalReplayCheckFailure
 *     IPsecVerifyThrottle
 *     WfpGetNetBufferListCorrelationGuid
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  _QWORD *v9; // rsi
  unsigned int v11; // r10d
  int v12; // r15d
  int v14; // r13d
  _DWORD *v15; // rcx
  _DWORD *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  signed __int32 v20; // eax
  _DWORD *v21; // rcx
  __int64 InboundPacketContext; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  _QWORD *v27; // r8
  int v30; // [rsp+34h] [rbp-65h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-61h]
  __int64 v32; // [rsp+40h] [rbp-59h] BYREF
  _DWORD *v33; // [rsp+48h] [rbp-51h]
  __int64 v34; // [rsp+58h] [rbp-41h]
  __int64 v35; // [rsp+60h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  GUID v37; // [rsp+80h] [rbp-19h] BYREF

  v9 = 0LL;
  v35 = a6;
  v11 = a2;
  v12 = 1;
  v34 = a7;
  *a9 = 0LL;
  v14 = 1;
  v15 = *(_DWORD **)a8;
  v16 = a5;
  v31 = a3;
  v33 = a5;
  v32 = 0LL;
  v30 = 3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v37 = 0LL;
  if ( v15 )
  {
    if ( (*v15 & 8) != 0 )
    {
      if ( (*v15 & 0x20000000) == 0 )
      {
        goto LABEL_8;
      }
      v17 = *((_QWORD *)v15 + 1);
      *a9 = v17;
    }
    else
    {
      IPSecCleanupInboundPacketState(a1);
      *(_QWORD *)a8 = 0LL;
      v17 = *a9;
      v16 = v33;
      v11 = a2;
    }
    if ( v17 )
    {
      v14 = 0;
      goto LABEL_9;
    }
  }
LABEL_8:
  v19 = IPSecLookupSaInbound(v11, a4, v16, a9);
  if ( v19 )
  {
    goto LABEL_45;
  }
LABEL_9:
  if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && (*(_DWORD *)(*a9 + 508) & 0x400) != 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
    }
    v20 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*a9 + 1008),
            *((signed __int32 *)&Handle + 3),
            *(_DWORD *)(*a9 + 1008));
    if ( *((_DWORD *)&Handle + 3) != v20 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
      }
      IPSecFireLpmPacketArrivalEvent(*a9, a1, a2);
    }
  }
  v21 = *(_DWORD **)a8;
  if ( *(_QWORD *)a8 )
  {
    v9 = (_QWORD *)v32;
    if ( (*v21 & 0x20000000) == 0 )
    {
      *v21 |= 4u;
    }
  }
  else
  {
    InboundPacketContext = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, (void **)&v32);
    v9 = (_QWORD *)v32;
    v19 = InboundPacketContext;
    if ( InboundPacketContext )
    {
      goto LABEL_45;
    }
    v19 = IpSecSetSecurityContext((NET_BUFFER_LIST *)a1, v32);
    if ( v19 )
    {
      goto LABEL_45;
    }
    *(_QWORD *)a8 = v9;
  }
  if ( !*(_QWORD *)(*(_QWORD *)a8 + 8LL) )
  {
    v14 = 0;
    *(_QWORD *)(*(_QWORD *)a8 + 8LL) = *a9;
  }
  if ( (*(_DWORD *)(*a9 + 504) & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaNonRasTunnelMode(*a9) )
    {
      if ( (unsigned int)IPSecIsSaPointToSiteTunnelMode(v23) )
      {
        *v24 |= 0x40000000u;
      }
      else
      {
        IPSecSetInboundContextSiteToSiteTunnel(v24);
        **(_DWORD **)a8 |= 0x8000000u;
      }
      v12 = *(_DWORD *)(*a9 + 368);
    }
    *(_DWORD *)(*(_QWORD *)a8 + 484LL) = v12;
  }
  v12 = 0;
  IPSecInitCurrentTransformInboundPacketContext(*a9);
  WfpGetNetBufferListCorrelationGuid(a1, &v37);
  if ( (unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v37, 0LL) )
  {
    v19 = IPsecVerifyThrottle(*a9);
    if ( !v19 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &LockHandle);
      v19 = IPSecCheckReplayWindowSa(v31, *a9, (__int64)&v30);
      v26 = *(_DWORD *)(*a9 + 508);
      if ( (v26 & 8) != 0 )
      {
        *(_DWORD *)(*a9 + 508) = v26 | 0x80000000;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v19 )
      {
        IPSecSignalReplayCheckFailure(v30, v33, a2);
      }
      else
      {
        v27 = (_QWORD *)v34;
        *(_DWORD *)(*(_QWORD *)a8 + 288LL) = v31;
        v19 = IPSecOffloadReceiveSetupIndication(a1, *a9, v27);
        if ( !v19 )
        {
          IPSecGetFilterFromIPsecIPAddr(v33, v35, *(_QWORD *)a8 + 336LL);
        }
      }
    }
  }
  else
  {
    v19 = WfpReportSysErrorAsNtStatus(v25, "IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
  }
LABEL_45:
  if ( *a9 && v14 )
  {
    IPSecDeRefSa(v18, (volatile signed __int32 **)a9);
    *a9 = 0LL;
  }
  if ( v19 )
  {
    if ( v9 && v12 )
    {
      v9[1] = 0LL;
      IPSecDestroyInboundPacketContext(v9);
      *(_QWORD *)a8 = 0LL;
    }
    WfpReportErrorIPSec(v19, "IPSecDoCommonPerPacketInitInboundProcessing", 4526LL);
  }
  return v19;
}
