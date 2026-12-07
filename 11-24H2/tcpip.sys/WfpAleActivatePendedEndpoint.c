/*
 * XREFs of WfpAleActivatePendedEndpoint
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleGetAndWriteLockPartition
 *     WfpAlepFindRemoteEndpoint
 *     WfpAlepInsertEntryIntoLruList
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpAleActivatePendedEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v4; // rdi
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK **v7; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX v9; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR v10; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  v4 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a2 + 592), &v9);
  if ( (*(_DWORD *)(a2 + 48) & 0x20000) == 0 && (*(_DWORD *)(a2 + 48) & 0x800) == 0 )
  {
    v10 = *(_QWORD *)(a2 + 592);
    WfpAlepFindRemoteEndpoint(a2, &v10, v4);
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleActivatePendedEndpoint");
    v5 = (KSPIN_LOCK *)(a2 + 600);
    v6 = SpinLock[69] + 16LL * (unsigned int)v4;
    v7 = *(KSPIN_LOCK ***)(v6 + 8);
    if ( *v7 != (KSPIN_LOCK *)v6 )
    {
      __fastfail(3u);
    }
    *v5 = v6;
    *(_QWORD *)(a2 + 608) = v7;
    *v7 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x20000u);
    WfpAlepInsertEntryIntoLruList(v4, a2, *(_DWORD *)(a2 + 620));
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64 + (v4 << 7)), &v9);
}
