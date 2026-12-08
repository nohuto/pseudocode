/*
 * XREFs of WfpAlepEndpointCleanup
 * Callers:
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleFreeSecurityInformation
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     AleAcceptRedirectRecordDereference
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsCleanup
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     IppDereferenceLocalAddress
 *     IpSecAleDestroyExtensibleContext
 *     PplFreeToLookasideList
 *     TlShimPurgeAllLayerCache
 *     WfpAleDereferenceEndpoint
 *     WfpAleDereferencePeerInformation
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleFreeSecurityInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAlepNotifyEndpointDeletion
 *     WfpAleRemoveEndpoint
 *     WfpHashtableDestroy
 *     WfpPoolFree
 */

void __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  PKSPIN_LOCK v8; // rdi
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rax
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v15; // [rsp+38h] [rbp-18h] BYREF

  v2 = SpinLock[91];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    NetioNrtDereferenceRecord(v2);
  }
  if ( SpinLock[78] )
  {
    WfpAlepNotifyEndpointDeletion((__int64)SpinLock);
  }
  if ( SpinLock[67] )
  {
    WfpAleRemoveEndpoint((__int64)SpinLock);
  }
  if ( SpinLock[61] )
  {
    WfpAleFreeSecurityInformation(SpinLock);
  }
  v3 = SpinLock[68];
  if ( v3 )
  {
    WfpAleDereferenceEndpoint(v3, 2);
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    if ( (SpinLock[25] & 4) != 0 )
    {
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    }
    if ( SpinLock[21] )
    {
      IpSecAleDestroyExtensibleContext((__int64 *)SpinLock + 21);
    }
    v11 = (volatile signed __int32 *)SpinLock[36];
    if ( v11 )
    {
      _InterlockedDecrement(v11);
    }
    if ( SpinLock[31] )
    {
      memset(&v15, 0, sizeof(v15));
      AleAcquireEndpointLockEx(SpinLock, &v15, (__int64)"WfpAlepEndpointCleanup");
      WfpAlepFreePeerTokenInformation((void **)SpinLock + 31);
      AleReleaseEndpointLock((__int64)SpinLock, &v15);
    }
    v12 = SpinLock[32];
    if ( v12 )
    {
      WfpAleDereferencePeerInformation(v12);
    }
    if ( !SpinLock[44] && (SpinLock[6] & 0x100000) == 0 && (SpinLock[41] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[59]);
      SpinLock[59] = 0LL;
    }
  }
  v4 = (void *)SpinLock[20];
  if ( v4 )
  {
    WfpAleDereferenceSecureSocketPolicy(v4);
  }
  v5 = (void *)SpinLock[89];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    SpinLock[89] = 0LL;
  }
  AleEdgeIFsCleanup((_QWORD *)SpinLock[39]);
  v8 = SpinLock + 6;
  if ( (*((_DWORD *)SpinLock + 10) != 6 || (*(_DWORD *)v8 & 0x10) != 0) && SpinLock[86] )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy(
      (PRTL_DYNAMIC_HASH_TABLE)SpinLock[86],
      (void (__fastcall *)(_RTL_DYNAMIC_HASH_TABLE_ENTRY **))AleRedirectRecordFreeHashtableDestroyCallback);
    WfpPoolFree((void **)SpinLock + 86);
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  if ( SpinLock[87] )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy(
      (PRTL_DYNAMIC_HASH_TABLE)SpinLock[87],
      (void (__fastcall *)(_RTL_DYNAMIC_HASH_TABLE_ENTRY **))AleConnectionPolicyRecordFreeCallback);
    WfpPoolFree((void **)SpinLock + 87);
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 && (*(_DWORD *)v8 & 0x10) == 0 )
  {
    v13 = (volatile signed __int32 *)SpinLock[56];
    if ( v13 )
    {
      AleRedirectRecordDereference(v13, v6, v7);
    }
  }
  v9 = (volatile signed __int32 *)SpinLock[57];
  if ( v9 )
  {
    AleAcceptRedirectRecordDereference(v9);
  }
  v10 = SpinLock[59];
  if ( v10 && (*((_DWORD *)SpinLock + 13) & 0x10) != 0 )
  {
    IppDereferenceLocalAddress(v10);
  }
  TlShimPurgeAllLayerCache(SpinLock);
  if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAlepEndpointCleanup");
    if ( SpinLock[69] )
    {
      WfpPoolFree((void **)SpinLock + 69);
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  PplFreeToLookasideList((__int64)endpointPPLookasideList, SpinLock);
}
