/*
 * XREFs of WfpAleCloseRemoteEndpointConnection
 * Callers:
 *     AleRequestConnectionAbort
 *     TlShimOptionalReauthorizeConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleDereferenceEndpoint
 *     WfpAleGetAndWriteLockPartition
 *     WfpAlepDeleteRemoteEndpointByPointer
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX v9; // [rsp+50h] [rbp+8h] BYREF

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
