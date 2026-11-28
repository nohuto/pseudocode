/*
 * XREFs of IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x140110854 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpAleGetPeerTokenInformation @ 0x14003E538 (WfpAleGetPeerTokenInformation.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WfpAleGetMyUserLuid @ 0x14016910C (WfpAleGetMyUserLuid.c)
 */

__int64 __fastcall IPSecCopyTokenInfoFromAleEndpt(PKSPIN_LOCK SpinLock, __int64 a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 MyUserLuid; // rdi
  unsigned int *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned int *v16; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0;
  v16 = 0LL;
  MyUserLuid = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 && (SpinLock[6] & 0x100000) != 0 )
  {
    MyUserLuid = WfpAleGetMyUserLuid((__int64)SpinLock, (_QWORD *)(a5 + 24));
    if ( MyUserLuid )
      goto LABEL_12;
    *(_DWORD *)(a5 + 32) |= 3u;
  }
  if ( a4 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecCopyTokenInfoFromAleEndpt");
    MyUserLuid = WfpAleGetPeerTokenInformation((__int64)SpinLock, &v16);
    if ( MyUserLuid )
    {
      MyUserLuid = 0LL;
    }
    else
    {
      v10 = v16;
      if ( *v16 )
      {
        do
        {
          v11 = *((_QWORD *)v10 + 1);
          v12 = 32LL * v5;
          v13 = v5++;
          v14 = 3 * v13;
          *(_OWORD *)(a2 + 8 * v14) = *(_OWORD *)(v12 + v11);
          *(_QWORD *)(a2 + 8 * v14 + 16) = *(_QWORD *)(v12 + v11 + 16);
        }
        while ( v5 < *v10 );
      }
      *(_QWORD *)(a5 + 16) = a2;
      *(_DWORD *)(a5 + 8) = *v10;
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    return MyUserLuid;
  }
LABEL_12:
  if ( MyUserLuid )
    WfpReportErrorIPSec(MyUserLuid, "IPSecCopyTokenInfoFromAleEndpt", 482LL);
  return MyUserLuid;
}
