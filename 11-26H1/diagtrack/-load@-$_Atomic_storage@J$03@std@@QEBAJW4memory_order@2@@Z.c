/*
 * XREFs of ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801EF864
 * Callers:
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D844 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180082AF4 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18011F8C4 (-_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1801EF810 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x1803135A8 (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_storage<long,4>::load(unsigned int *a1)
{
  return *a1;
}
