/*
 * XREFs of ?KiEnableGroupScheduling@@YAXXZ
 * Callers:
 *     KeInsertSchedulingGroup
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeUpdateGroupSchedulingConstants
 */

void KiEnableGroupScheduling(void)
{
  ULONG *v0; // rdx
  __int64 v1; // r8
  __int64 v2; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  if ( !KiGroupSchedulingEnabled )
  {
    KiSchedulingGroupList.Blink = &KiSchedulingGroupList;
    KiSchedulingGroupList.Flink = &KiSchedulingGroupList;
    KeUpdateGroupSchedulingConstants(1);
    KiGenerationEndTick = SharedUserData.TickCountQuad + (unsigned int)KiGenerationTicks;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      v0 = &KiProcessorBlock;
      v1 = (unsigned int)KeNumberProcessors_0;
      do
      {
        v2 = *(_QWORD *)v0;
        v0 += 2;
        *(_QWORD *)(v2 + 35488) = v2 + 35480;
        *(_QWORD *)(v2 + 35480) = v2 + 35480;
        *(_DWORD *)(v2 + 216) = 440 * *(_DWORD *)(v2 + 36) + 128;
        *(_QWORD *)(v2 + 35800) = KiGenerationEndTick;
        --v1;
      }
      while ( v1 );
    }
    KiGroupSchedulingEnabled = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
