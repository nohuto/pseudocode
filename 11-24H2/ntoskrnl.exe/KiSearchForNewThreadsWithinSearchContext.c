/*
 * XREFs of KiSearchForNewThreadsWithinSearchContext
 * Callers:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinL1SearchContext
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiGetNextIdleSearchTarget
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsOnTarget
 *     KiSwapStacksAndRetireDpcList
 */

_KTHREAD *__fastcall KiSearchForNewThreadsWithinSearchContext(
        struct _KPRCB *a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r12
  _KTHREAD *v9; // rdi
  _KTHREAD *NextThread; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  volatile signed __int64 *v14; // rcx
  __int64 v15; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v18; // eax
  __int64 v19; // rdx
  unsigned __int32 v20; // ett
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v23; // [rsp+70h] [rbp+8h] BYREF

  SchedulerSubNode = a1->SchedulerSubNode;
  v23 = 0;
  v9 = 0LL;
  if ( !KiJoinCooperativeIdleSearch((__int64)a1, a3, (__int64)a4) )
  {
    return v9;
  }
  while ( 1 )
  {
    if ( (a1->DpcRequestSlot[0] & 0xBF) == 0 )
    {
      goto LABEL_4;
    }
    if ( a1->CurrentThread != a1->IdleThread )
    {
      break;
    }
    _disable();
    KiSwapStacksAndRetireDpcList(a1, (__int64)a1->DpcStack);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v18 = *SchedulerAssist;
      do
      {
        v19 = v18;
        LODWORD(v19) = v18 & 0xFFDFFFFF;
        v20 = v18;
        v18 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v18 & 0xFFDFFFFF, v18);
      }
      while ( v20 != v18 );
      if ( (v18 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v19, SchedulerAssist);
      }
    }
    _enable();
LABEL_4:
    NextThread = a1->NextThread;
    if ( NextThread && NextThread != a1->IdleThread )
    {
      KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, a2);
      v9 = a1->NextThread;
      if ( v9 != a1->IdleThread )
      {
        goto LABEL_18;
      }
      KiReleasePrcbLocksForIsolationUnit((__int64 *)a2);
    }
    v9 = 0LL;
    if ( KiGetNextIdleSearchTarget(a3, a4, (__int64)a1, &v23, &v22, &v21, 0LL, 0LL) )
    {
      v12 = v21;
      v13 = v22;
      KiSearchForNewThreadsOnTarget(
        a1,
        (__int64)SchedulerSubNode,
        *(_QWORD *)(a3 + 1048),
        *(_QWORD *)(a3 + 8),
        v22,
        v21);
      v14 = (volatile signed __int64 *)(a3 + 1064 + 16LL * v23);
      if ( v13 )
      {
        v15 = *(_QWORD *)(v13 + 200);
      }
      else
      {
        v15 = *(_QWORD *)(v12 + 712);
        ++v14;
      }
      _InterlockedAnd64(v14, ~v15);
    }
    else if ( KiLeaveCooperativeIdleSearch((__int64)a1, a3, a4, 0) )
    {
      return v9;
    }
  }
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, a2);
  v9 = a1->NextThread;
  if ( v9 == a1->IdleThread )
  {
    a1->IdleSchedule = 1;
  }
LABEL_18:
  KiLeaveCooperativeIdleSearch((__int64)a1, a3, a4, 1);
  return v9;
}
