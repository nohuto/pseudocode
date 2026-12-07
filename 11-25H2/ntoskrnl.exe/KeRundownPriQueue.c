/*
 * XREFs of KeRundownPriQueue
 * Callers:
 *     ExpWorkQueueDestroy
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KeRundownPriQueue(unsigned __int64 SystemArgument1)
{
  unsigned __int8 CurrentIrql; // di

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)SystemArgument1);
  KeRundownQueueCommon(
    (volatile signed __int32 *)SystemArgument1,
    (volatile signed __int32 **)(SystemArgument1 + 672),
    (_DWORD *)(SystemArgument1 + 536),
    0x20u,
    1);
  _InterlockedAnd((volatile signed __int32 *)SystemArgument1, 0xFFFFFF7F);
  KiAcquireReleaseObjectRundownLockExclusive(SystemArgument1);
  KiExitDispatcher((unsigned __int64)KeGetCurrentPrcb(), 0, 1, 0, CurrentIrql);
}
