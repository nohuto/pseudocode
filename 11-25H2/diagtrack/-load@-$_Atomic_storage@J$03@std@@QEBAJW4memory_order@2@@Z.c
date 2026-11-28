/*
 * XREFs of ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801D6BB8
 * Callers:
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180026208 (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18002A604 (-_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ.c)
 *     ?InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C1E0 (-InGeneralQuietMode@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800B2160 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x1802F0A50 (--1_ExceptionHolder@details@Concurrency@@QEAA@XZ.c)
 *     ?_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ @ 0x1802F1160 (-_RethrowUserException@_ExceptionHolder@details@Concurrency@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_storage<long,4>::load(unsigned int *a1)
{
  return *a1;
}
