/*
 * XREFs of KiInitializeProcessorCycleAccumulation
 * Callers:
 *     KeInitializeClock
 *     KiInitializeKernel
 * Callees:
 *     KeDisableInterrupts
 *     KiRebaselineProcessorStartCycles
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpComputeFraction
 */

void __fastcall KiInitializeProcessorCycleAccumulation(struct _KPRCB *a1)
{
  __int64 MHz; // rax
  unsigned __int64 v3; // r9
  unsigned __int8 v4; // al
  unsigned __int64 v5; // rax
  bool v6; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  char v11; // [rsp+30h] [rbp+8h] BYREF

  MHz = a1->MHz;
  v11 = 0;
  v3 = RtlpComputeFraction(1000000 * MHz, SharedUserData.QpcFrequency, &v11);
  v4 = v11;
  if ( v11 < 0 )
  {
    v5 = v3 + (unsigned int)(1 << ~v11);
    if ( v5 < v3 )
    {
      v5 = v3;
    }
    v3 = v5 >> -v11;
    v4 = 0;
    v11 = 0;
  }
  a1->QpcToTscIncrement = v3;
  a1->QpcToTscIncrementShift = v4;
  v6 = KeDisableInterrupts();
  KiRebaselineProcessorStartCycles(a1);
  a1->CycleAccumulationInitialized = 1;
  if ( v6 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v9 = *SchedulerAssist;
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
      }
      while ( v10 != v9 );
      if ( (v9 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
