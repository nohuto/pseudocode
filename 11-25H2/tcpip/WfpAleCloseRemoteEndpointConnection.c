/*
 * XREFs of WfpAleCloseRemoteEndpointConnection @ 0x140163608
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x14006A7C0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1400753DC (WfpAleReauthorizeOutboundConnection.c)
 *     AleRequestConnectionAbort @ 0x140160280 (AleRequestConnectionAbort.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepDeleteRemoteEndpointByPointer @ 0x140041870 (WfpAlepDeleteRemoteEndpointByPointer.c)
 *     WfpAleGetAndWriteLockPartition @ 0x140041CD0 (WfpAleGetAndWriteLockPartition.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v2 = *(_QWORD *)(a1 + 592);
  v9.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &v9);
  if ( (*(_DWORD *)(a1 + 48) & 0x800) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 512);
    if ( *(_QWORD *)(v4 + 8) != a1 + 512
      || (v5 = *(_QWORD **)(a1 + 520), *v5 != a1 + 512)
      || (*v5 = v4,
          *(_QWORD *)(v4 + 8) = v5,
          _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u),
          AleAcquireEndpointLockEx(
            *(PKSPIN_LOCK *)(a1 + 496),
            &LockHandle,
            (__int64)"WfpAleCloseRemoteEndpointConnection"),
          v6 = *(_QWORD *)(a1 + 600),
          *(_QWORD *)(v6 + 8) != a1 + 600)
      || (v7 = *(_QWORD **)(a1 + 608), *v7 != a1 + 600) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFFDFFFF);
    AleReleaseEndpointLock(*(_QWORD *)(a1 + 496), &LockHandle);
    WfpAlepDeleteRemoteEndpointByPointer(a1);
    WfpAleDereferenceEndpoint(a1, 3);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + (v3 << 7)), &v9);
}
