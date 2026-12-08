/*
 * XREFs of WfpAleFreeRemoteEndpoint
 * Callers:
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAleFreeSecurityInformation
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsCleanup
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     IpSecAleDestroyExtensibleContext
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     TlShimPurgeAllLayerCache
 *     WfpAleDereferenceEndpoint
 *     WfpAleDereferencePeerInformation
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleInsertPeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReleasePeerInformation
 */

__int64 __fastcall WfpAleFreeRemoteEndpoint(__int64 SpinLock)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rdi
  char *v6; // r15
  void *v7; // rbp
  char *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // rdi
  __int64 result; // rax
  __int16 v14; // r9
  void *v15; // r8
  __int16 v16; // dx
  volatile signed __int32 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  size_t Size; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(SpinLock + 496);
  KfdAleNotifyFlowDeletion(SpinLock + 72);
  if ( (*(_DWORD *)(SpinLock + 200) & 4) != 0 )
  {
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  }
  if ( *(_QWORD *)(SpinLock + 168) )
  {
    IpSecAleDestroyExtensibleContext((__int64 *)(SpinLock + 168));
  }
  v3 = *(_QWORD *)(SpinLock + 256);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      WfpAleReleasePeerInformation(v3);
    }
    else
    {
      WfpAleDereferencePeerInformation(v3);
    }
  }
  if ( *(_QWORD *)(SpinLock + 248) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleFreeRemoteEndpoint");
    WfpAlepFreePeerTokenInformation((void **)(SpinLock + 248));
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  v4 = *(void **)(SpinLock + 160);
  if ( v4 )
  {
    WfpAleDereferenceSecureSocketPolicy(v4);
  }
  if ( (*(_DWORD *)(SpinLock + 280) & 1) != 0 )
  {
    v14 = *(_WORD *)(SpinLock + 64);
    v15 = *(void **)(SpinLock + 32);
    v16 = *(_WORD *)(SpinLock + 60);
    Size = 0LL;
    if ( WfpAleInsertPeerInformation((_LIST_ENTRY *)v1, v16, v15, v14, (void **)&Size) )
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    }
    else
    {
      *(_BYTE *)(Size + 73) = 1;
    }
  }
  v5 = *(void **)(SpinLock + 480);
  if ( *(_WORD *)(SpinLock + 60) == 2 )
  {
    v6 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v6[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v6 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64), v5);
    v7 = *(void **)(SpinLock + 32);
    v8 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v8[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v8 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v8 + 64), v7);
  }
  else
  {
    PplFreeToLookasideList((__int64)V6AddressLookasideList, *(void **)(SpinLock + 480));
    PplFreeToLookasideList((__int64)V6AddressLookasideList, *(void **)(SpinLock + 32));
  }
  AleEdgeIFsCleanup(*(_QWORD **)(SpinLock + 312));
  TlShimPurgeAllLayerCache((PKSPIN_LOCK)SpinLock);
  v11 = *(_QWORD *)(SpinLock + 448);
  if ( v11 )
  {
    if ( *(_BYTE *)(v11 + 40) )
    {
      v17 = *(volatile signed __int32 **)(v11 + 48);
      if ( v17 )
      {
        AleRedirectRecordDereference(v17, v9, v10);
        *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 48LL) = 0LL;
        AleRedirectRecordDereference(*(volatile signed __int32 **)(SpinLock + 448), v18, v19);
      }
    }
  }
  v12 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v12[176] )
  {
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v12 + 64));
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v12 + 64), (PVOID)SpinLock);
  if ( CurrentLifeTimeThresholdIndex > 0
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) < nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  WfpAleDereferenceEndpoint(v1, 2);
  return result;
}
