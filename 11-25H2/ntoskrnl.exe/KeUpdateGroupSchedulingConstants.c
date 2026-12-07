/*
 * XREFs of KeUpdateGroupSchedulingConstants
 * Callers:
 *     ?KiEnableGroupScheduling@@YAXXZ
 *     PspReadDfssConfigurationValues
 * Callees:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall KeUpdateGroupSchedulingConstants(char a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  unsigned __int64 v3; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 )
  {
    KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  }
  Flink = KiSchedulingGroupList.Flink;
  v3 = 1000000 * (unsigned __int64)*(unsigned int *)(*(_QWORD *)&KiProcessorBlock + 68LL) / 0x3E8;
  KiCycleDivisorShortTerm = v3 * (unsigned int)PsDfssShortTermSharingMS;
  KiCycleDivisorLongTerm = v3 * (unsigned int)PsDfssLongTermSharingMS;
  KiCyclesPerGeneration = v3 * (unsigned int)PsDfssGenerationLengthMS;
  KiGroupSchedulingNumerator = PsDfssLongTermFraction1024;
  KiGenerationTicks = 10000 * (unsigned __int64)(unsigned int)PsDfssGenerationLengthMS / KeMaximumIncrement;
  if ( KiSchedulingGroupList.Flink )
  {
    while ( Flink != &KiSchedulingGroupList )
    {
      if ( (HIDWORD(Flink[-4].Blink) & 1) != 0 )
      {
        KiUpdateCpuTargetByRate((struct _KSCHEDULING_GROUP *)&Flink[-4].Blink, 1u);
      }
      Flink = Flink->Flink;
    }
  }
  KiAssignSchedulingGroupWeights(0, 1u, 0LL);
  if ( !a1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
