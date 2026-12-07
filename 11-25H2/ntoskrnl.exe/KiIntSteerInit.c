/*
 * XREFs of KiIntSteerInit
 * Callers:
 *     KeInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     HviIsAnyHypervisorPresent
 *     HviIsXboxNanovisorPresent
 *     IntPartCreate
 *     IntPartGetClassAffinityGroup
 *     KeAddProcessorAffinityEx
 *     KeQueryActiveProcessorCountEx
 *     memset_0
 */

__int64 __fastcall KiIntSteerInit(int a1)
{
  unsigned int v1; // ebx
  PVOID Pool2; // rax
  ULONG ActiveProcessorCount; // eax
  __int64 v4; // rcx
  unsigned __int16 v5; // cx
  __int64 v6; // r8
  unsigned int v7; // eax
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 == 1 )
  {
    KiIntTrackRootCount = 0;
    qword_140F10E68 = (__int64)&KiIntTrackRootList;
    KiIntTrackRootList = (__int64)&KiIntTrackRootList;
    KiIntTrackSpinlock = 0LL;
    KiIntSteerMask[0] = 2097153LL;
    memset_0(qword_140F10EC8, 0, sizeof(qword_140F10EC8));
    KeAddProcessorAffinityEx((unsigned __int16 *)KiIntSteerMask, 0);
    *(_QWORD *)&KiIntSteerAffinitizedInterrupts.Count = 2097153LL;
    memset_0(&KiIntSteerAffinitizedInterrupts.8, 0, sizeof(KiIntSteerAffinitizedInterrupts.8));
    v9 = 0;
    guard_dispatch_icall_no_overrides(39LL, 4LL, &KiInterruptControllerInfo, &v9);
    if ( (KiInterruptSteeringFlags & 1) == 0 )
    {
      if ( (KiInterruptSteeringFlags & 2) != 0 )
      {
        goto LABEL_13;
      }
      if ( (_WORD)KiActiveGroups == 1 && KeQueryActiveProcessorCountEx(0) < 2
        || (_BYTE)dword_140FC621C
        || HviIsXboxNanovisorPresent() )
      {
        goto LABEL_11;
      }
      if ( HvlHypervisorConnected )
      {
        if ( (HvlpFlags & 2) == 0 || (HvlpRootFlags & 0x400) != 0 )
        {
          goto LABEL_11;
        }
        goto LABEL_13;
      }
      if ( !HviIsAnyHypervisorPresent() )
      {
LABEL_13:
        KiIntSteerEnabled = 1;
        KiIntSteerDistributionContext = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x204uLL, 'krTI');
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x200uLL, 'krTI');
        KiIntSteerPerProcIsrDpcTimeAffinitized = (__int64)Pool2;
        if ( !KiIntSteerDistributionContext || !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        return v1;
      }
    }
LABEL_11:
    KiIntSteerEnabled = 0;
    return v1;
  }
  if ( a1 == 2 && KiIntSteerEnabled )
  {
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
    KiInterruptEfficiencyClassGroup = (__int64)IntPartGetClassAffinityGroup(v4, ActiveProcessorCount);
    if ( KiInterruptEfficiencyClassGroup )
    {
      if ( (KiInterruptSteeringFlags & 4) != 0 )
      {
        LOBYTE(v1) = 1;
      }
      v7 = IntPartCreate(v5, v1, v6);
      KiIntPartInitialized = 1;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
    return v7;
  }
  return v1;
}
