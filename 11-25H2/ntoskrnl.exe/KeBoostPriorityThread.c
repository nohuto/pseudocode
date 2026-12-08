/*
 * XREFs of KeBoostPriorityThread
 * Callers:
 *     ExpCreateWorkerThread
 *     NtSetInformationProcess
 * Callees:
 *     EtwTracePriority
 *     KeYieldProcessorEx
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

char __fastcall KeBoostPriorityThread(__int64 a1, int a2)
{
  void *v2; // rax
  int v5; // esi
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rdi
  _KTHREAD *CurrentThread; // r12
  int v9; // ebp
  int v10; // ecx
  char v11; // al
  unsigned __int64 *v12; // r8
  int v13; // r14d
  unsigned __int64 updated; // rax
  struct _KPRCB *v15; // rcx
  unsigned __int64 v16; // rsi
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  unsigned __int64 v20; // rcx
  int v22; // [rsp+60h] [rbp+8h] BYREF
  __int64 v23; // [rsp+70h] [rbp+18h] BYREF

  v2 = &KiInitialProcess;
  if ( *(_UNKNOWN **)(a1 + 544) != &KiInitialProcess )
  {
    v23 = 0LL;
    v5 = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v22 = 0;
    CurrentThread = CurrentPrcb->CurrentThread;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v22);
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v9 = *(char *)(a1 + 195);
    if ( a2 > *(char *)(a1 + 870) && v9 < 16 )
    {
      v10 = *(char *)(a1 + 563) + (*(_WORD *)(a1 + 518) & 0xF);
      if ( v10 >= 16 )
      {
        v10 = 15;
      }
      v11 = v10 + a2;
      if ( v10 + a2 >= 16 )
      {
        v11 = 15;
      }
      *(_BYTE *)(a1 + 870) = v11 - v10;
      v13 = KiComputeThreadPriority((PKTHREAD)a1, 0, 0);
      if ( v13 > v9 )
      {
        if ( (_KTHREAD *)a1 != CurrentThread || CurrentPrcb->NestingLevel )
        {
          v16 = *(_QWORD *)(a1 + 72);
        }
        else
        {
          _disable();
          updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, a1, v12);
          v15 = KeGetCurrentPrcb();
          v16 = updated;
          SchedulerAssist = (signed __int32 *)v15->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v18 = *SchedulerAssist;
            do
            {
              v19 = v18;
              v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
            }
            while ( v19 != v18 );
            if ( (v18 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v15);
            }
          }
          _enable();
        }
        v20 = v16 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((PKTHREAD)a1);
        if ( (*(_DWORD *)(a1 + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 5u);
        }
        *(_QWORD *)(a1 + 32) = v20;
        KiSetPriorityThread((PKTHREAD)a1, &v23, v13);
        v5 = v13;
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    LOBYTE(v2) = KiProcessDeferredReadyList(CurrentPrcb, &v23, CurrentIrql);
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 && v5 )
    {
      LOBYTE(v2) = EtwTracePriority(a1, 0x530u, v9, v5, 0LL);
    }
  }
  return (char)v2;
}
