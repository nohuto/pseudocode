/*
 * XREFs of ExpUnblockPushLock
 * Callers:
 *     CmpDecrementAppHiveUnloadCount
 *     CmpTryToRundownHive
 *     CmpWaitForLateUnloadWorker
 *     ExBlockOnAddressPushLock
 *     ExfUnblockPushLock
 *     ExTimedWaitForUnblockPushLock
 *     ExUnblockOnAddressPushLockEx
 *     ExUnblockPushLockEx
 *     MiUnlockImageSection
 *     PspHandleTableWalker
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpCSparseBitmapWaitOnAddress
 *     RtlReleaseSwapReference
 * Callees:
 *     ExTimedWaitForUnblockPushLock
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

NTSTATUS __fastcall ExpUnblockPushLock(volatile __int64 *a1, void *a2, char a3)
{
  char v3; // bp
  __int64 v4; // rbx
  NTSTATUS result; // eax
  char v6; // r12
  void *v7; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // r14

  v3 = 0;
  v4 = _InterlockedExchange64(a1, 0LL);
  result = STATUS_WAIT_2;
  v6 = a3;
  v7 = a2;
  CurrentIrql = 2;
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 24) )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
      }
    }
    do
    {
      v10 = *(_QWORD *)(v4 + 24);
      if ( (void *)v4 == v7 )
      {
        v3 = 1;
      }
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v4 + 52), 1u) )
      {
        result = KeSetEvent((PRKEVENT)v4, 1, 0);
      }
      v4 = v10;
    }
    while ( v10 );
    v6 = a3;
    if ( CurrentIrql != 2 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  if ( v7 && !v3 )
  {
    if ( v6 )
    {
      return KeWaitForSingleObject(v7, WrPushLock, 0, 0, 0LL);
    }
    else
    {
      return ExTimedWaitForUnblockPushLock((__int64)a1, (char *)v7, 0LL);
    }
  }
  return result;
}
