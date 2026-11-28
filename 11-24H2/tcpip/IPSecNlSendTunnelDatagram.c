/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x14026ACF4
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x14003E594 (IPSecSetupTunnelSendInjectionContext.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     NetioExpandKernelStackAndCallout @ 0x1400C8D60 (NetioExpandKernelStackAndCallout.c)
 *     WfpAllocFromNPagedLookasideList @ 0x140106220 (WfpAllocFromNPagedLookasideList.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x140128A80 (IPSecGetProviderContextFromClientInfo.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1401417B0 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018C0B4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x14018C2B8 (IPSecCleanupSendTunnelDatagramContext.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x14026A8BC (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x14026B05C (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x14026B240 (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v11; // r15d
  __int64 v13; // rax
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r13
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v24; // r9
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // eax
  int v29; // eax
  unsigned int v31; // [rsp+28h] [rbp-81h]
  PVOID Parameter; // [rsp+68h] [rbp-41h] BYREF
  void *v33; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v34[4]; // [rsp+78h] [rbp-31h] BYREF

  Parameter = 0LL;
  v33 = 0LL;
  v11 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_14022DAC0, &Parameter);
  v14 = Parameter;
  v15 = v13;
  if ( !v13 )
  {
    memset(Parameter, 0, 0x178uLL);
    v14[2] = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v15 = WfpReportSysErrorAsNtStatus(v17, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_11;
    }
    v14[1] = v17;
    v14[2] = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v15 = WfpAllocFromNPagedLookasideList(&stru_14022DA40, &v33);
    if ( v15 )
    {
      v11 = 1;
    }
    else
    {
      v18 = (__int64 *)v33;
      v14[3] = v33;
      v15 = IPSecSetupSendSessionInfo(
              *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0,
              v14[2],
              a8,
              a3,
              a2,
              (__int64)(v14 + 18),
              v18);
      if ( v15
        || (IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 10), v14 + 20, (__int64)(v14 + 4)),
            IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, v14[2], a2),
            *(_DWORD *)(a2 + 140) = 0,
            (v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9)) != 0) )
      {
        v11 = 1;
      }
      else
      {
        SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
        *SecurityContext |= 0x80u;
        v21 = (_DWORD *)IpSecGetSecurityContext(a2);
        *v21 |= 0x40000u;
        NetioReferenceNetBufferList(a2);
        *(_QWORD *)(a2 + 144) = 0LL;
        *(_QWORD *)(a2 + 208) = 0LL;
        if ( !a9 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          CurrentIrql = KeGetCurrentIrql();
          v31 = LockArray_high;
          v14 = Parameter;
          NetioExpandKernelStackAndCallout(
            gTunnelStackBlock,
            (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
            Parameter,
            v24,
            v31,
            CurrentIrql);
          v11 = 1;
          goto LABEL_19;
        }
        v11 = 1;
        v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
        if ( !v15 )
        {
          v14 = 0LL;
LABEL_11:
          if ( !v15 )
            goto LABEL_19;
        }
      }
    }
  }
  v25 = *(_OWORD *)(a3 + 1080);
  v34[0] = *(_OWORD *)(a3 + 1064);
  v26 = *(_OWORD *)(a3 + 1096);
  v34[1] = v25;
  v27 = *(_OWORD *)(a3 + 1112);
  v34[2] = v26;
  v34[3] = v27;
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v28 = WfpErrorToNtStatus(v15);
    IpsecReportPacketDropToPktMon(a2, v28, 0, 0, 0, 0LL, 0LL, 0, 0, 0, -536838130);
  }
  v29 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent((int *)v34, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v29, a2);
LABEL_19:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v11);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram", 619LL);
  return v15;
}
