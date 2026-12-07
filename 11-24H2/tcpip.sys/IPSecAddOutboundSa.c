/*
 * XREFs of IPSecAddOutboundSa
 * Callers:
 *     IPSecAddOutboundSaHndlr
 * Callees:
 *     __security_check_cookie
 *     IPSecAddOutboundSaToTrafficIndex
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateSa
 *     IPSecDeleteOutboundSa
 *     IPSecDeRefSa
 *     IPSecDestroyFlowHandleList
 *     IPsecDrainPendedPktQueue
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecFindDuplicateInboundLarvalSA
 *     IPSecFindDuplicateOutboundSA
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecIsRunningOnXboxOne
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecIsSaPointToSiteTunnelMode
 *     IPSecRefOffloadParams
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo
 *     IPSecSetupSaLifetime
 *     IPSecStartLifeTimeTimerSa
 *     IPsecStartOffload
 *     IPSecTranslateUserModeFlags
 *     IPSecUpdateNegotiationStatusToEndpoints
 *     IPSecValidateIPSecSa
 *     WfpBufferCopy
 *     WfpConvertCorrelationIdToGuid
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecAddOutboundSa(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 **v6; // r12
  volatile signed __int32 *v8; // rbx
  int v9; // r13d
  unsigned __int32 v10; // edx
  __int64 started; // rsi
  __int64 v12; // rax
  int *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  volatile signed __int32 *v24; // [rsp+38h] [rbp-31h] BYREF
  int v25; // [rsp+40h] [rbp-29h] BYREF
  int v26; // [rsp+44h] [rbp-25h]
  int v27; // [rsp+48h] [rbp-21h]
  int v28; // [rsp+4Ch] [rbp-1Dh]
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-11h]
  GUID v31; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v24 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v26 = 1;
  v27 = 0;
  v6 = a4;
  *a4 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v31 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1);
  if ( started )
  {
    goto LABEL_48;
  }
  WfpConvertCorrelationIdToGuid(a2, &v31);
  v12 = IPSecCreateSa((__int64 *)&v24, *(_DWORD *)(a1 + 112), &v31);
  v8 = v24;
  started = v12;
  if ( v12 )
  {
    goto LABEL_48;
  }
  IPSecTranslateUserModeFlags(a1, 0, v24);
  v13 = (int *)(v8 + 126);
  *((_DWORD *)v8 + 126) |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime((__int64)v8, (_DWORD *)(a1 + 16), a1 + 28);
  v14 = *(_QWORD *)(a1 + 64);
  if ( v14 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v14, *v13, (_OWORD *)v8 + 14);
    if ( started )
    {
      goto LABEL_47;
    }
  }
  *((_DWORD *)v8 + 55) = *(_DWORD *)(a1 + 72);
  *((_DWORD *)v8 + 79) = *(_DWORD *)(a1 + 76);
  *((_QWORD *)v8 + 40) = *(_QWORD *)(a1 + 80);
  *((_QWORD *)v8 + 41) = *(_QWORD *)(a1 + 88);
  v15 = *(_QWORD *)(a1 + 32);
  v30 = v8 + 79;
  *((_DWORD *)v8 + 54) = *(_DWORD *)(v15 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *((_QWORD *)v8 + 26) = *(_QWORD *)(a1 + 104);
  *((_QWORD *)v8 + 38) = *(_QWORD *)a1;
  *(_OWORD *)(v8 + 266) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v8 + 270) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v8 + 274) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v8 + 278) = *(_OWORD *)(a1 + 160);
  *((_QWORD *)v8 + 36) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v8 + 230) = *(_OWORD *)(a1 + 216);
  *((_OWORD *)v8 + 21) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 'RSpI', (void **)v8 + 45);
  if ( started )
  {
    goto LABEL_47;
  }
  *((_DWORD *)v8 + 88) = *(_DWORD *)(a2 + 352);
  if ( !(unsigned int)IPSecIsSaNonRasTunnelMode(a2) )
  {
    goto LABEL_13;
  }
  v25 = 1;
  *((_DWORD *)v8 + 127) |= (unsigned int)IPSecIsSaPointToSiteTunnelMode(v16) ? 0x800u : 0x80u;
  v26 = *(_DWORD *)(a2 + 368);
  v27 = *(_DWORD *)(a2 + 372);
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, (__int64)(v8 + 94), &v25);
  if ( started )
  {
LABEL_47:
    v6 = a4;
LABEL_48:
    if ( v8 )
    {
      IPSecDeleteOutboundSa((__int64 *)&v24, v10);
    }
    if ( a2 )
    {
      IPSecDriverInitiateExpireInboundSa((volatile signed __int32 *)a2);
    }
    *a3 = 0LL;
    *v6 = 0LL;
    if ( started )
    {
      WfpReportErrorIPSec(started, "IPSecAddOutboundSa", 1114LL);
    }
    return started;
  }
  v17 = *((_DWORD *)v8 + 127) | 0x100;
  *((_DWORD *)v8 + 127) = v17;
  if ( v25 == 1 )
  {
    *((_DWORD *)v8 + 127) = v17 | 0x200;
  }
LABEL_13:
  *((_DWORD *)v8 + 92) = v26;
  *((_DWORD *)v8 + 93) = v27;
  if ( (*v13 & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, (__int64)v8, a3);
    if ( *a3 )
    {
      v9 = 1;
    }
  }
  started = IPSecStartLifeTimeTimerSa((__int64)v8, *(_DWORD *)(a1 + 16));
  if ( started )
  {
    goto LABEL_36;
  }
  started = IPSecAddOutboundSaToTrafficIndex((__int64)v8);
  if ( started )
  {
    goto LABEL_36;
  }
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
  {
    *((_DWORD *)v8 + 282) = *(_DWORD *)(a1 + 176);
  }
  *a4 = v8;
  IPSecRefOffloadParams(v19, v8);
  v28 = 1;
  started = IPSecInitializeSequenceNumberUsage((__int64)v8);
  if ( started )
  {
    goto LABEL_36;
  }
  if ( *a3 )
  {
    _InterlockedAdd(&dword_14022F770, 1u);
    IPSecDriverInitiateExpireInboundSa(*((volatile signed __int32 **)*a3 + 1));
    v8 = v24;
  }
  if ( (*v13 & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (*v13 & 1) + 1, &v29);
    v20 = v29;
    if ( v29 )
    {
      if ( (unsigned int)(*(_DWORD *)(v29 + 116) - 1) <= 1 && *(_DWORD *)(v29 + 312) == 13803 )
      {
        IPsecDrainPendedPktQueue(0, v29);
      }
      v21 = *(unsigned int *)(v20 + 316);
      if ( (_DWORD)v21 )
      {
        if ( (unsigned int)(*(_DWORD *)(v20 + 116) - 2) <= 1 )
        {
          if ( *v30 < (unsigned int)v21 )
          {
            started = WfpReportSysErrorAsNtStatus(v21, "IPSecAddOutboundSa", -1073741771);
LABEL_36:
            if ( v9 )
            {
              IPSecDeRefSa(v18, a3);
            }
            v6 = a4;
            if ( v28 )
            {
              IPSecDeRefSa(v18, a4);
            }
            goto LABEL_48;
          }
          IPSecDriverInitiateExpireInboundSa((volatile signed __int32 *)v20);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, (__int64)v8);
  if ( started )
  {
    goto LABEL_36;
  }
  *((_DWORD *)v8 + 29) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *((_QWORD *)v8 + 1) = a2;
  *(_QWORD *)(a2 + 8) = v8;
  *((_DWORD *)v8 + 28) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd(&gIPSecGlobalStats, 1u);
  _InterlockedAdd(&dword_14022F768, 1u);
  _InterlockedDecrement(&dword_14022F764);
  if ( (*v13 & 0x100) != 0 )
  {
    _InterlockedAdd(&dword_14022F774, 1u);
  }
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne() )
  {
    IPsecStartOffload((volatile signed __int32 *)a2, v24, a1);
  }
  return 0LL;
}
