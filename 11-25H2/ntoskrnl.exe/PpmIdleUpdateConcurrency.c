/*
 * XREFs of PpmIdleUpdateConcurrency
 * Callers:
 *     PpmIdleExecuteTransition
 *     PpmIdleInstallConcurrency
 *     PpmIdleRemoveConcurrency
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PpmIdleUpdateConcurrency(PKSPIN_LOCK SpinLock, KSPIN_LOCK a2, char a3, char a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rsi
  bool v10; // r13
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rbp
  int v13; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 *v16; // rax
  signed __int32 v17; // eax
  signed __int32 v18; // ett

  v4 = 0;
  v6 = 0LL;
  v10 = KeDisableInterrupts();
  KxAcquireSpinLock(SpinLock);
  v11 = SpinLock[2];
  v12 = *((unsigned int *)SpinLock + 3);
  if ( a2 > v11 )
  {
    SpinLock[2] = a2;
    v6 = a2 - v11;
    if ( a4 )
    {
      SpinLock[3] += v6;
      SpinLock[v12 + 41] += v6;
    }
  }
  v13 = v12 + 1;
  if ( a3 )
  {
    v13 = v12 - 1;
  }
  *((_DWORD *)SpinLock + 3) = v13;
  KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
  if ( v10 )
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
  if ( !a3 && !(_DWORD)v12 && v6 && a4 )
  {
    v16 = (unsigned __int64 *)&PpmPackageIdleIntervalLimits;
    do
    {
      if ( v6 < *v16 )
      {
        break;
      }
      ++v4;
      v16 += 3;
    }
    while ( v4 < 0x24 );
    _InterlockedAdd64((volatile signed __int64 *)&SpinLock[v4 + 4], v6);
  }
}
