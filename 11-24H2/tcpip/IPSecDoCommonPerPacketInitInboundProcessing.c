/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027A0D4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x140108020 (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x14010CEA4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x140111DA8 (IPSecInitCurrentTransformInboundPacketContext.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x140141C54 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecIsSaPointToSiteTunnelMode @ 0x140141C80 (IPSecIsSaPointToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecFireLpmPacketArrivalEvent @ 0x14018B620 (IPSecFireLpmPacketArrivalEvent.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x14018CBA4 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecSignalReplayCheckFailure @ 0x14026526C (IPSecSignalReplayCheckFailure.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecCheckReplayWindowSa @ 0x140275030 (IPSecCheckReplayWindowSa.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x140276098 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x140276AE0 (IPSecLookupSaInbound.c)
 *     IPSecCreateInboundPacketContext @ 0x14027AEF4 (IPSecCreateInboundPacketContext.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x14027C6C0 (IPSecOffloadReceiveSetupIndication.c)
 *     IPsecVerifyThrottle @ 0x14027CA14 (IPsecVerifyThrottle.c)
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
        volatile signed __int32 **a9)
{
  _QWORD *v9; // rsi
  unsigned int v11; // r10d
  int v12; // r15d
  int v14; // r13d
  _DWORD *v15; // rcx
  _DWORD *v16; // rdx
  volatile signed __int32 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  signed __int32 v20; // eax
  _DWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  _QWORD *v31; // [rsp+40h] [rbp-59h] BYREF
  _DWORD *v32; // [rsp+48h] [rbp-51h]
  __int64 v33; // [rsp+58h] [rbp-41h]
  __int64 v34; // [rsp+60h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-31h] BYREF
  __int128 v36; // [rsp+80h] [rbp-19h] BYREF

  v9 = 0LL;
  v34 = a6;
  v11 = a2;
  v12 = 1;
  v33 = a7;
  *a9 = 0LL;
  v14 = 1;
  v15 = *(_DWORD **)a8;
  v16 = a5;
  v32 = a5;
  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v36 = 0LL;
  if ( v15 )
  {
    if ( (*v15 & 8) != 0 )
    {
      if ( (*v15 & 0x20000000) == 0 )
        goto LABEL_8;
      v17 = (volatile signed __int32 *)*((_QWORD *)v15 + 1);
      *a9 = v17;
    }
    else
    {
      IPSecCleanupInboundPacketState(a1);
      *(_QWORD *)a8 = 0LL;
      v17 = *a9;
      v16 = v32;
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
    goto LABEL_45;
LABEL_9:
  if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && ((*a9)[127] & 0x400) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
    }
    v20 = _InterlockedCompareExchange(*a9 + 252, *((signed __int32 *)&Handle + 3), *((_DWORD *)*a9 + 252));
    if ( *((_DWORD *)&Handle + 3) != v20 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
      }
      IPSecFireLpmPacketArrivalEvent((__int64)*a9, a1, a2);
    }
  }
  v21 = *(_DWORD **)a8;
  if ( *(_QWORD *)a8 )
  {
    v9 = v31;
    if ( (*v21 & 0x20000000) == 0 )
      *v21 |= 4u;
  }
  else
  {
    v22 = IPSecCreateInboundPacketContext((*a9)[126] & 0x100, &v31);
    v9 = v31;
    v19 = v22;
    if ( v22 )
      goto LABEL_45;
    v19 = IpSecSetSecurityContext(a1, (__int64)v31);
    if ( v19 )
      goto LABEL_45;
    *(_QWORD *)a8 = v9;
  }
  if ( !*(_QWORD *)(*(_QWORD *)a8 + 8LL) )
  {
    v14 = 0;
    *(_QWORD *)(*(_QWORD *)a8 + 8LL) = *a9;
  }
  if ( ((*a9)[126] & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaNonRasTunnelMode() )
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
      v12 = *((_DWORD *)*a9 + 92);
    }
    *(_DWORD *)(*(_QWORD *)a8 + 484LL) = v12;
  }
  v12 = 0;
  IPSecInitCurrentTransformInboundPacketContext();
  WfpGetNetBufferListCorrelationGuid(a1, &v36);
  if ( (unsigned int)IPSecDoLifeTimeRelatedPacketProcessing((__int64)*a9, (__int64)&v36, 0LL) )
  {
    v19 = IPsecVerifyThrottle(*a9);
    if ( !v19 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)*a9 + 62, &LockHandle);
      v19 = IPSecCheckReplayWindowSa(a3, (__int64)*a9);
      v26 = *((_DWORD *)*a9 + 127);
      if ( (v26 & 8) != 0 )
        *((_DWORD *)*a9 + 127) = v26 | 0x80000000;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v19 )
      {
        IPSecSignalReplayCheckFailure(3, v32, a2);
      }
      else
      {
        v27 = v33;
        *(_DWORD *)(*(_QWORD *)a8 + 288LL) = a3;
        v19 = IPSecOffloadReceiveSetupIndication(a1, *a9, v27);
        if ( !v19 )
          IPSecGetFilterFromIPsecIPAddr(v32, v34, *(_QWORD *)a8 + 336LL);
      }
    }
  }
  else
  {
    v19 = WfpReportSysErrorAsNtStatus(v25, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
  }
LABEL_45:
  if ( *a9 && v14 )
  {
    IPSecDeRefSa(v18, a9);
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
