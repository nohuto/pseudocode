/*
 * XREFs of WfpAlepEndpointCleanup @ 0x140041130
 * Callers:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpAleFreeSecurityInformation @ 0x140041600 (WfpAleFreeSecurityInformation.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     AleEdgeIFsCleanup @ 0x14003F6D0 (AleEdgeIFsCleanup.c)
 *     TlShimPurgeAllLayerCache @ 0x14003F750 (TlShimPurgeAllLayerCache.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleFreeSecurityInformation @ 0x140041600 (WfpAleFreeSecurityInformation.c)
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x140116584 (WfpAlepNotifyEndpointDeletion.c)
 *     AleRedirectRecordDereference @ 0x1401198B0 (AleRedirectRecordDereference.c)
 *     WfpAlepFreePeerTokenInformation @ 0x140119D9C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleRemoveEndpoint @ 0x140123B94 (WfpAleRemoveEndpoint.c)
 *     WfpHashtableDestroy @ 0x140124DD0 (WfpHashtableDestroy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401287BC (WfpAleDereferenceSecureSocketPolicy.c)
 *     AleAcceptRedirectRecordDereference @ 0x1401410E4 (AleAcceptRedirectRecordDereference.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B3C8 (IpSecAleDestroyExtensibleContext.c)
 */

void __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v4; // rcx
  __int64 v5; // rcx
  KSPIN_LOCK v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  PKSPIN_LOCK v10; // rdi
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rax
  KSPIN_LOCK v14; // rcx
  KSPIN_LOCK v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+38h] [rbp-18h] BYREF

  v4 = SpinLock[91];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 )
    NetioNrtDereferenceRecord(v4, a2, a3);
  if ( SpinLock[78] )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  if ( SpinLock[67] )
    WfpAleRemoveEndpoint(SpinLock);
  if ( SpinLock[61] )
    WfpAleFreeSecurityInformation(SpinLock);
  v5 = SpinLock[68];
  if ( v5 )
    WfpAleDereferenceEndpoint(v5, 2);
  if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    if ( (SpinLock[25] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( SpinLock[21] )
      IpSecAleDestroyExtensibleContext(SpinLock + 21, a2, a3);
    v13 = (volatile signed __int32 *)SpinLock[36];
    if ( v13 )
      _InterlockedDecrement(v13);
    if ( SpinLock[31] )
    {
      memset(&v17, 0, sizeof(v17));
      AleAcquireEndpointLockEx(SpinLock, &v17);
      WfpAlepFreePeerTokenInformation(SpinLock + 31);
      AleReleaseEndpointLock(SpinLock, &v17);
    }
    v14 = SpinLock[32];
    if ( v14 )
      WfpAleDereferencePeerInformation(v14, a2, a3);
    if ( !SpinLock[44] && (SpinLock[6] & 0x100000) == 0 && (SpinLock[41] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[59]);
      SpinLock[59] = 0LL;
    }
  }
  v6 = SpinLock[20];
  if ( v6 )
    WfpAleDereferenceSecureSocketPolicy(v6, a2, a3);
  v7 = (void *)SpinLock[89];
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    SpinLock[89] = 0LL;
  }
  AleEdgeIFsCleanup((_QWORD *)SpinLock[39]);
  v10 = SpinLock + 6;
  if ( (*((_DWORD *)SpinLock + 10) != 6 || (*(_DWORD *)v10 & 0x10) != 0) && SpinLock[86] )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle);
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[86]);
    WfpPoolFree(SpinLock + 86);
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  if ( SpinLock[87] )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle);
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[87]);
    WfpPoolFree(SpinLock + 87);
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 && (*(_DWORD *)v10 & 0x10) == 0 )
  {
    v15 = SpinLock[56];
    if ( v15 )
      AleRedirectRecordDereference(v15);
  }
  v11 = SpinLock[57];
  if ( v11 )
    AleAcceptRedirectRecordDereference(v11, v8, v9);
  v12 = SpinLock[59];
  if ( v12 && (*((_DWORD *)SpinLock + 13) & 0x10) != 0 )
    IppDereferenceLocalAddress(v12);
  TlShimPurgeAllLayerCache(SpinLock);
  if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    AleAcquireEndpointLockEx(SpinLock, &LockHandle);
    if ( SpinLock[69] )
      WfpPoolFree(SpinLock + 69);
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  PplFreeToLookasideList((__int64)endpointPPLookasideList, SpinLock);
}
