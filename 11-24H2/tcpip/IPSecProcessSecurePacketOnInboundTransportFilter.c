/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027B1FC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     WfpAleUpdateEndpointSaIds @ 0x14010A1B4 (WfpAleUpdateEndpointSaIds.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1401169D8 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x140141A80 (IPSecSetAleIPSecInboundSecurityState.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401697D8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        PKSPIN_LOCK SpinLock,
        __int64 a6)
{
  int v9; // r12d
  bool v10; // zf
  __int64 updated; // rdi
  __int64 v12; // rdx
  int v13; // r8d
  unsigned int v15; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v15 = 0;
  v9 = a1;
  v10 = (*(_DWORD *)a6 & 0x400) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 )
  {
    _InterlockedIncrement(&dword_14022F7BC);
    v13 = -1070202877;
    goto LABEL_12;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(a6, (__int64)SpinLock);
  if ( updated )
    goto LABEL_13;
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v9, a2, a4, (_DWORD)SpinLock, a6);
  if ( updated )
    goto LABEL_13;
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket(a2, a3, SpinLock, a6, &v15);
  if ( updated )
    goto LABEL_13;
  v12 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v12 + 504) & 0x40000000) != 0 )
  {
    if ( SpinLock )
    {
      if ( !SpinLock[31] )
      {
        AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecProcessSecurePacketOnInboundTransportFilter");
        updated = WfpAleSetOrClearPeerTokenInformation(
                    (__int64)SpinLock,
                    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 232LL),
                    *(_QWORD *)(*(_QWORD *)(a6 + 8) + 240LL));
        if ( updated )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, (__int64)"$", SpinLock);
          }
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x800u);
        }
        AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
        goto LABEL_13;
      }
      goto LABEL_6;
    }
    v13 = -1070202872;
LABEL_12:
    updated = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecProcessSecurePacketOnInboundTransportFilter", v13);
    goto LABEL_13;
  }
LABEL_6:
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(v12 + 320),
              *(_QWORD *)(v12 + 288),
              (_OWORD *)(v12 + 920));
  if ( !updated )
  {
    IPSecSetAleIPSecInboundSecurityState(a6, v15, a3, (__int64)SpinLock);
    *(_DWORD *)a6 |= 0x10u;
    if ( SpinLock )
      _InterlockedAnd((volatile signed __int32 *)SpinLock + 50, 0xFFFFF7FF);
    if ( (*(_DWORD *)a6 & 8) == 0 )
      _InterlockedIncrement64(&qword_14022F7F8);
    return updated;
  }
LABEL_13:
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter", 3920LL);
  return updated;
}
