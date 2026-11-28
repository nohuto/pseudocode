/*
 * XREFs of IPSecSetAleIPSecOutboundSecIdentityState @ 0x1401105B4
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x140273860 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401697D8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x140266F5C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecArePeerTokensIdentical @ 0x14027C9D8 (IPsecArePeerTokensIdentical.c)
 */

__int64 __fastcall IPSecSetAleIPSecOutboundSecIdentityState(__int64 a1, KSPIN_LOCK *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-69h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-51h] BYREF
  __int128 v12; // [rsp+58h] [rbp-41h]
  __int128 v13; // [rsp+68h] [rbp-31h]
  __int64 v14; // [rsp+78h] [rbp-21h]

  *a3 = 0;
  v4 = 0LL;
  *a4 = 0;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 && *(_DWORD *)(a1 + 232) )
  {
    v4 = IPSecCopyTokenInfoFromAleEndpt(a2, (__int64)v11);
    if ( !v4 )
    {
      AleAcquireEndpointLockEx(a2, &LockHandle, (__int64)"IPSecSetAleIPSecOutboundSecIdentityState");
      if ( !(unsigned int)IPsecArePeerTokensIdentical(v11, a1 + 224) )
      {
        if ( !(unsigned int)IPsecArePeerTokenIdentitiesSame(v11, a1 + 224) )
          *a4 = 1;
        v4 = WfpAleSetOrClearPeerTokenInformation(a2, *(unsigned int *)(a1 + 232), *(_QWORD *)(a1 + 240));
        if ( !v4 )
          *a3 = 1;
      }
      AleReleaseEndpointLock((__int64)a2, &LockHandle);
    }
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecSetAleIPSecOutboundSecIdentityState", 396LL);
  }
  return v4;
}
