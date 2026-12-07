/*
 * XREFs of ExpReleaseDisownedFastResourceExclusive
 * Callers:
 *     ExReleaseDisownedFastResource
 *     ExReleaseDisownedFastResourceExclusive
 *     ExReleaseDisownedFastResourceShared
 * Callees:
 *     ExpCommitWakeFastResource
 *     ExpPrepareToWakeFastResourceExclusive
 *     ExpRemoveFastOwnerEntryFromThreadList
 *     KeAbCrossThreadRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall ExpReleaseDisownedFastResourceExclusive(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r15
  int v5; // eax
  LONG_PTR result; // rax
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  signed __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+98h] [rbp+48h] BYREF
  int v14; // [rsp+A0h] [rbp+50h] BYREF
  signed __int64 *v15; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 36);
  v15 = 0LL;
  v11 = 0LL;
  v14 = 0;
  v13 = 0;
  v5 = *(_DWORD *)(a2 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v5 < 2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
    KxAcquireSpinLock((PKSPIN_LOCK)(v8 + 1736));
    ExpRemoveFastOwnerEntryFromThreadList((_QWORD *)a2);
    KxReleaseSpinLock((volatile signed __int64 *)(v8 + 1736));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 48), &LockHandle);
    *(_QWORD *)(a2 + 16) = 0LL;
    --*(_DWORD *)(a2 + 32);
    *(_BYTE *)(a2 + 36) = 0;
    ExpPrepareToWakeFastResourceExclusive((signed __int64 *)a1, &v15, &v11, &v14, &v13);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    ExpCommitWakeFastResource(&v15, v9, v10, v13);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( (_BYTE)v2 )
    {
      KeAbCrossThreadRelease(a1, v2, (struct _KTHREAD *)v8);
    }
    return ObfDereferenceObjectWithTag((PVOID)v8, 'tlfD');
  }
  else
  {
    result = (unsigned int)(v5 - 1);
    *(_DWORD *)(a2 + 32) = result;
  }
  return result;
}
