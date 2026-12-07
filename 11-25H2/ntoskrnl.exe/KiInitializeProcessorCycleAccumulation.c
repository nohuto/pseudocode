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

void __fastcall KiInitializeProcessorCycleAccumulation(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v3; // r9
  char v4; // al
  unsigned __int64 v5; // rax
  bool v6; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned int *)(a1 + 68);
  v11 = 0;
  v3 = RtlpComputeFraction(1000000 * v1, SharedUserData.QpcFrequency, &v11);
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
  *(_QWORD *)(a1 + 176) = v3;
  *(_BYTE *)(a1 + 172) = v4;
  v6 = KeDisableInterrupts();
  KiRebaselineProcessorStartCycles(a1);
  *(_BYTE *)(a1 + 34524) = 1;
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
