/*
 * XREFs of ExpAcquireSvmAgentsLock
 * Callers:
 *     ExpAllocateAsid
 *     ExpFreeAsid
 *     ExpSvmDereferenceAsid
 *     ExpSvmReferenceAsid
 *     ExpSvmServicePageFault
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 __fastcall ExpAcquireSvmAgentsLock(PKLOCK_QUEUE_HANDLE LockHandle)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  if ( KeGetCurrentIrql() < 0xFu )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140EFAB78, LockHandle);
  return CurrentIrql;
}
