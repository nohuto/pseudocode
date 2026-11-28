/*
 * XREFs of IPSecAddOutboundSa @ 0x140265810
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x14005A25C (WfpBufferCopy.c)
 *     IPSecCreateSa @ 0x14011FD84 (IPSecCreateSa.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpConvertCorrelationIdToGuid @ 0x14012B1A4 (WfpConvertCorrelationIdToGuid.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x140141DE4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecIsSaPointToSiteTunnelMode @ 0x140141E10 (IPSecIsSaPointToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x140189FD8 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x14018A1A0 (IPsecStartOffload.c)
 *     IPSecIsRunningOnXboxOne @ 0x14018D4E4 (IPSecIsRunningOnXboxOne.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x140264090 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecSetupSaLifetime @ 0x140264E4C (IPSecSetupSaLifetime.c)
 *     IPSecDeleteOutboundSa @ 0x140265D3C (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x140265F78 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x140266018 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecFindDuplicateOutboundSA @ 0x140266130 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x140266334 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1402666F4 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x140266A4C (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x14026A3F8 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecValidateIPSecSa @ 0x140270088 (IPSecValidateIPSecSa.c)
 *     IPSecDestroyFlowHandleList @ 0x140272808 (IPSecDestroyFlowHandleList.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14027D720 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPsecDrainPendedPktQueue @ 0x14027DA54 (IPsecDrainPendedPktQueue.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x14027FC9C (IPSecUpdateNegotiationStatusToEndpoints.c)
 */

__int64 __fastcall IPSecAddOutboundSa(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 *v6; // r12
  __int64 v8; // rbx
  int v9; // r13d
  __int64 started; // rsi
  __int64 v11; // rax
  _DWORD *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v23; // [rsp+38h] [rbp-31h] BYREF
  int v24; // [rsp+40h] [rbp-29h] BYREF
  int v25; // [rsp+44h] [rbp-25h]
  int v26; // [rsp+48h] [rbp-21h]
  int v27; // [rsp+4Ch] [rbp-1Dh]
  __int64 v28; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v29; // [rsp+58h] [rbp-11h]
  GUID v30; // [rsp+60h] [rbp-9h] BYREF

  *(_QWORD *)a3 = 0LL;
  v23 = 0LL;
  v27 = 0;
  v28 = 0LL;
  v25 = 1;
  v26 = 0;
  v6 = a4;
  *a4 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v30 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1LL);
  if ( started )
    goto LABEL_48;
  WfpConvertCorrelationIdToGuid(a2, &v30);
  v11 = IPSecCreateSa(&v23, *(_DWORD *)(a1 + 112), &v30);
  v8 = v23;
  started = v11;
  if ( v11 )
    goto LABEL_48;
  IPSecTranslateUserModeFlags(a1, 0LL, v23);
  v12 = (_DWORD *)(v8 + 504);
  *(_DWORD *)(v8 + 504) |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime(v8, (_DWORD *)(a1 + 16));
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v13, (unsigned int)*v12, v8 + 224);
    if ( started )
      goto LABEL_47;
  }
  *(_DWORD *)(v8 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v8 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v8 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v8 + 328) = *(_QWORD *)(a1 + 88);
  v14 = *(_QWORD *)(a1 + 32);
  v29 = (_DWORD *)(v8 + 316);
  *(_DWORD *)(v8 + 216) = *(_DWORD *)(v14 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *(_QWORD *)(v8 + 208) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(v8 + 304) = *(_QWORD *)a1;
  *(_OWORD *)(v8 + 1064) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v8 + 1080) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v8 + 1096) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v8 + 1112) = *(_OWORD *)(a1 + 160);
  *(_QWORD *)(v8 + 288) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v8 + 920) = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(v8 + 336) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 0x52537049u, (void **)(v8 + 360));
  if ( started )
    goto LABEL_47;
  *(_DWORD *)(v8 + 352) = *(_DWORD *)(a2 + 352);
  if ( !(unsigned int)IPSecIsSaNonRasTunnelMode() )
    goto LABEL_13;
  v24 = 1;
  *(_DWORD *)(v8 + 508) |= (unsigned int)IPSecIsSaPointToSiteTunnelMode(v15) ? 0x800u : 0x80u;
  v25 = *(_DWORD *)(a2 + 368);
  v26 = *(_DWORD *)(a2 + 372);
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v8 + 376, &v24);
  if ( started )
  {
LABEL_47:
    v6 = a4;
LABEL_48:
    if ( v8 )
      IPSecDeleteOutboundSa(&v23);
    if ( a2 )
      IPSecDriverInitiateExpireInboundSa(a2);
    *(_QWORD *)a3 = 0LL;
    *v6 = 0LL;
    if ( started )
      WfpReportErrorIPSec(started, "IPSecAddOutboundSa", 1114LL);
    return started;
  }
  v16 = *(_DWORD *)(v8 + 508) | 0x100;
  *(_DWORD *)(v8 + 508) = v16;
  if ( v24 == 1 )
    *(_DWORD *)(v8 + 508) = v16 | 0x200;
LABEL_13:
  *(_DWORD *)(v8 + 368) = v25;
  *(_DWORD *)(v8 + 372) = v26;
  if ( (*v12 & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, v8, a3);
    if ( *(_QWORD *)a3 )
      v9 = 1;
  }
  started = IPSecStartLifeTimeTimerSa(v8, *(unsigned int *)(a1 + 16));
  if ( started )
    goto LABEL_36;
  started = IPSecAddOutboundSaToTrafficIndex(v8);
  if ( started )
    goto LABEL_36;
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    *(_DWORD *)(v8 + 1128) = *(_DWORD *)(a1 + 176);
  *a4 = v8;
  IPSecRefOffloadParams(v18, v8);
  v27 = 1;
  started = IPSecInitializeSequenceNumberUsage(v8);
  if ( started )
    goto LABEL_36;
  if ( *(_QWORD *)a3 )
  {
    _InterlockedAdd(&dword_14022F650, 1u);
    IPSecDriverInitiateExpireInboundSa(*(_QWORD *)(*(_QWORD *)a3 + 8LL));
    v8 = v23;
  }
  if ( (*v12 & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (*v12 & 1u) + 1, &v28);
    v19 = v28;
    if ( v28 )
    {
      if ( (unsigned int)(*(_DWORD *)(v28 + 116) - 1) <= 1 && *(_DWORD *)(v28 + 312) == 13803 )
        IPsecDrainPendedPktQueue(0LL, v28);
      v20 = *(unsigned int *)(v19 + 316);
      if ( (_DWORD)v20 )
      {
        if ( (unsigned int)(*(_DWORD *)(v19 + 116) - 2) <= 1 )
        {
          if ( *v29 < (unsigned int)v20 )
          {
            started = WfpReportSysErrorAsNtStatus(v20, (int)"IPSecAddOutboundSa", -1073741771);
LABEL_36:
            if ( v9 )
              IPSecDeRefSa(v17, a3);
            v6 = a4;
            if ( v27 )
              IPSecDeRefSa(v17, a4);
            goto LABEL_48;
          }
          IPSecDriverInitiateExpireInboundSa(v19);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v8);
  if ( started )
    goto LABEL_36;
  *(_DWORD *)(v8 + 116) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(a2 + 8) = v8;
  *(_DWORD *)(v8 + 112) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd(&gIPSecGlobalStats, 1u);
  _InterlockedAdd(&dword_14022F648, 1u);
  _InterlockedDecrement(&dword_14022F644);
  if ( (*v12 & 0x100) != 0 )
    _InterlockedAdd(&dword_14022F654, 1u);
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0LL);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne() )
    IPsecStartOffload(a2, v23, a1);
  return 0LL;
}
