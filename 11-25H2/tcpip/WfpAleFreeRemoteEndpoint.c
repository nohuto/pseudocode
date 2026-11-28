/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x14003F3A0
 * Callers:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpAleFreeSecurityInformation @ 0x140041600 (WfpAleFreeSecurityInformation.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     AleEdgeIFsCleanup @ 0x14003F6D0 (AleEdgeIFsCleanup.c)
 *     TlShimPurgeAllLayerCache @ 0x14003F750 (TlShimPurgeAllLayerCache.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E5EF4 (WfpAleDereferencePeerInformation.c)
 *     AleRedirectRecordDereference @ 0x140119B50 (AleRedirectRecordDereference.c)
 *     WfpAlepFreePeerTokenInformation @ 0x14011A03C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x140128A5C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleReleasePeerInformation @ 0x14013D738 (WfpAleReleasePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x140169E18 (WfpAleInsertPeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B1B8 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rsi
  KSPIN_LOCK v3; // rcx
  void *v4; // rdi
  char *v5; // r15
  void *v6; // rbp
  char *v7; // rdi
  KSPIN_LOCK v8; // rax
  char *v9; // rdi
  int v11; // r9d
  KSPIN_LOCK v12; // r8
  int v13; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  size_t Size; // [rsp+70h] [rbp+8h] BYREF

  v1 = SpinLock[62];
  KfdAleNotifyFlowDeletion(SpinLock + 9);
  if ( (SpinLock[25] & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( SpinLock[21] )
    IpSecAleDestroyExtensibleContext();
  v3 = SpinLock[32];
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
      WfpAleReleasePeerInformation();
    else
      WfpAleDereferencePeerInformation();
  }
  if ( SpinLock[31] )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle);
    WfpAlepFreePeerTokenInformation(SpinLock + 31);
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  if ( SpinLock[20] )
    WfpAleDereferenceSecureSocketPolicy();
  if ( (SpinLock[35] & 1) != 0 )
  {
    v11 = *((unsigned __int16 *)SpinLock + 32);
    v12 = SpinLock[4];
    v13 = *((unsigned __int16 *)SpinLock + 30);
    Size = 0LL;
    if ( WfpAleInsertPeerInformation(v1, v13, v12, v11, (size_t)&Size) )
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    else
      *(_BYTE *)(Size + 73) = 1;
  }
  v4 = (void *)SpinLock[60];
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    v5 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v5[176] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v5 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v5 + 64), v4);
    v6 = (void *)SpinLock[4];
    v7 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v7[176] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v7 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v7 + 64), v6);
  }
  else
  {
    PplFreeToLookasideList((__int64)V6AddressLookasideList, (void *)SpinLock[60]);
    PplFreeToLookasideList((__int64)V6AddressLookasideList, (void *)SpinLock[4]);
  }
  AleEdgeIFsCleanup(SpinLock[39]);
  TlShimPurgeAllLayerCache(SpinLock);
  v8 = SpinLock[56];
  if ( v8 && *(_BYTE *)(v8 + 40) && *(_QWORD *)(v8 + 48) )
  {
    ((void (*)(void))AleRedirectRecordDereference)();
    *(_QWORD *)(SpinLock[56] + 48) = 0LL;
    AleRedirectRecordDereference(SpinLock[56]);
  }
  v9 = (char *)RemoteEndpointLookasideList
     + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v9[176] )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v9 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64), SpinLock);
  if ( CurrentLifeTimeThresholdIndex > 0
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) < nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  return WfpAleDereferenceEndpoint(v1, 2LL);
}
