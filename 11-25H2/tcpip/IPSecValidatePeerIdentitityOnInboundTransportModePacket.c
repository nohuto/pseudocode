/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     WfpAleGetCredentialHandle @ 0x1401164A0 (WfpAleGetCredentialHandle.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpAleIpsecForceInboundReauth @ 0x14015FA1C (WfpAleIpsecForceInboundReauth.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x14016164C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401695C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x140264B14 (IPSecGetKeyModuleBlobOnConnection.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x140266F5C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecIsLocalIPAddrLower @ 0x140268684 (IPsecIsLocalIPAddrLower.c)
 *     IPsecCompareTokens @ 0x14027A6A8 (IPsecCompareTokens.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027C930 (IPSecCompareKeyModuleBlobs.c)
 *     IPsecArePeerTokensIdentical @ 0x14027C9D8 (IPsecArePeerTokensIdentical.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027D5AC (IPsecIsResponderImpersonationSa.c)
 *     IPsecCompareExplicitCred @ 0x14027D794 (IPsecCompareExplicitCred.c)
 */

__int64 __fastcall IPSecValidatePeerIdentitityOnInboundTransportModePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v5; // rdi
  char v6; // r15
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // r14
  _DWORD *v13; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v18; // [rsp+30h] [rbp-81h] BYREF
  _DWORD *v19; // [rsp+38h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21[2]; // [rsp+58h] [rbp-59h] BYREF
  __int128 v22; // [rsp+68h] [rbp-49h]
  __int128 v23; // [rsp+78h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-29h]

  v19 = a5;
  v5 = 0LL;
  v6 = 0;
  v18 = 0LL;
  v24 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a3 )
    return v5;
  v10 = *(_QWORD *)(a4 + 8);
  v5 = IPSecCopyTokenInfoFromAleEndpt((PKSPIN_LOCK)a3, (__int64)v21);
  if ( !v5 )
  {
    if ( (unsigned int)IPsecCompareTokens(0, (__int64)v21, v10 + 224, *(_DWORD *)(v10 + 504), *(_DWORD *)(v10 + 508)) )
      goto LABEL_13;
    LOBYTE(v11) = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( (_BYTE)v11 != 6
      && (*(_DWORD *)(a3 + 48) & 0x100000) != 0
      && (unsigned int)IPsecIsResponderImpersonationSa(v10 + 224)
      && IPsecIsLocalIPAddrLower(v10) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)"$", a3);
      }
      v6 = 1;
LABEL_13:
      AleAcquireEndpointLockEx(
        (PKSPIN_LOCK)a3,
        &LockHandle,
        (__int64)"IPSecValidatePeerIdentitityOnInboundTransportModePacket");
      if ( !(unsigned int)IPsecArePeerTokensIdentical(v21, v10 + 224) )
      {
        v12 = (unsigned int)IPsecArePeerTokenIdentitiesSame((__int64)v21, v10 + 224) == 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)"$", a3);
        }
        v5 = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v10 + 232), *(_QWORD *)(v10 + 240));
        if ( v5 )
          goto LABEL_35;
        WfpAleIpsecForceInboundReauth(a3, a2, v6, v12);
        *v19 = 1;
      }
      v13 = *(_DWORD **)(v10 + 224);
      KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(a3);
      if ( !v13 || KeyModuleBlobOnConnection )
      {
        if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, v13) )
          goto LABEL_41;
      }
      else if ( !*(_QWORD *)(a3 + 256) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)"$", a3);
        }
        v5 = WfpAleCopyPeerTargetNameToEndpoint(v13, v13 + 4, a3);
        if ( v5 )
          goto LABEL_35;
        _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x10000u);
      }
      WfpAleGetCredentialHandle(a3, &v18);
      if ( (unsigned int)IPsecCompareExplicitCred(v18, *(_QWORD *)(v10 + 264), 0LL) )
      {
        if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 )
        {
          v16 = *(_DWORD *)(a3 + 204) - *(_DWORD *)(v10 + 1116);
          if ( !v16 )
            v16 = *(unsigned __int16 *)(a3 + 208) - *(unsigned __int16 *)(v10 + 1120);
          if ( v16 )
          {
            *(_DWORD *)(a3 + 204) = *(_DWORD *)(v10 + 1116);
            *(_WORD *)(a3 + 208) = *(_WORD *)(v10 + 1120);
          }
        }
        goto LABEL_35;
      }
LABEL_41:
      v5 = WfpReportSysErrorAsNtStatus(v15, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
LABEL_35:
      AleReleaseEndpointLock(a3, &LockHandle);
      goto LABEL_36;
    }
    v5 = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
  }
LABEL_36:
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecValidatePeerIdentitityOnInboundTransportModePacket", 3343LL);
  return v5;
}
