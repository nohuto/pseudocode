/*
 * XREFs of PpmInstallFeedbackCounters
 * Callers:
 *     PpmRegisterPerfStates
 * Callees:
 *     __security_check_cookie
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmContinueActiveTimeAccumulation
 *     PpmPerfFeedbackCounterRead
 */

void __fastcall PpmInstallFeedbackCounters(__int64 a1, __int64 *a2, char a3)
{
  __int64 v4; // rcx
  int v7; // edx
  unsigned __int8 CurrentIrql; // bp
  __int64 v9; // rsi
  __int64 v10; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  bool v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  int v19; // [rsp+30h] [rbp-58h] BYREF
  _GROUP_AFFINITY v20; // [rsp+38h] [rbp-50h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-40h] BYREF

  v4 = *(unsigned int *)(a1 + 36);
  v19 = 0;
  v20 = 0LL;
  LODWORD(v4) = *((_DWORD *)KiGlobalState + v4);
  *(_QWORD *)&v20.Group = (unsigned __int16)((unsigned int)v4 >> 6);
  v20.Mask = 1LL << (v4 & 0x3F);
  PreviousAffinity = 0LL;
  KeSetSystemGroupAffinityThread(&v20, &PreviousAffinity);
  CurrentIrql = KeGetCurrentIrql();
  v9 = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
  }
  v10 = a1 + 34960;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  PpmContinueActiveTimeAccumulation(a1, PerformanceCounter.QuadPart);
  v12 = KeDisableInterrupts();
  KxAcquireSpinLock((PKSPIN_LOCK)(a1 + 34960));
  v14 = a1 + 34960 - (_QWORD)a2;
  do
  {
    if ( *a2 )
    {
      if ( *(_BYTE *)(*a2 + 34) )
      {
        *(_BYTE *)(v10 + 137) = 1;
      }
      *(__int64 *)((char *)a2 + v14 + 24) = *a2;
      LOBYTE(v13) = 1;
      *(__int64 *)((char *)a2 + v14 + 64) = 100LL * *(_QWORD *)(v10 + 48);
      PpmPerfFeedbackCounterRead(*a2, v13, &v19, 0LL, 0LL);
    }
    ++a2;
    --v9;
  }
  while ( v9 );
  if ( *(_QWORD *)(v10 + 32) )
  {
    *(_BYTE *)(v10 + 136) = 1;
  }
  else if ( *(_QWORD *)(v10 + 24) )
  {
    *(_BYTE *)(v10 + 136) = 0;
  }
  *(_BYTE *)(v10 + 138) = a3;
  KxReleaseSpinLock((volatile signed __int64 *)v10);
  if ( v12 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v17 = *SchedulerAssist;
      do
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange(SchedulerAssist, v17 & 0xFFDFFFFF, v17);
      }
      while ( v18 != v17 );
      if ( (v17 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
