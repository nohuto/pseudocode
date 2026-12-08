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

__int64 __fastcall KiSearchForNewThreadsWithinSearchContext(__int64 a1, unsigned __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r12
  __int64 v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // rdi
  volatile signed __int64 *v14; // rcx
  __int64 v15; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v22; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 192);
  v22 = 0;
  v9 = 0LL;
  if ( !KiJoinCooperativeIdleSearch(a1, a3, (__int64)a4) )
  {
    return v9;
  }
  while ( 1 )
  {
    if ( (*(_WORD *)(a1 + 14524) & 0xBF) == 0 )
    {
      goto LABEL_4;
    }
    if ( *(_QWORD *)(a1 + 8) != *(_QWORD *)(a1 + 24) )
    {
      break;
    }
    _disable();
    KiSwapStacksAndRetireDpcList((struct _KPRCB *)a1, *(_QWORD *)(a1 + 14496));
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
LABEL_4:
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 && v11 != *(_QWORD *)(a1 + 24) )
    {
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a1, 0, a2);
      v9 = *(_QWORD *)(a1 + 16);
      if ( v9 != *(_QWORD *)(a1 + 24) )
      {
        goto LABEL_18;
      }
      KiReleasePrcbLocksForIsolationUnit((__int64 *)a2);
    }
    v9 = 0LL;
    if ( KiGetNextIdleSearchTarget(a3, a4, a1, &v22, &v21, &v20, 0LL, 0LL) )
    {
      v12 = v20;
      v13 = v21;
      KiSearchForNewThreadsOnTarget((struct _KPRCB *)a1, v4, *(_QWORD *)(a3 + 1048), *(_QWORD *)(a3 + 8), v21, v20);
      v14 = (volatile signed __int64 *)(a3 + 1064 + 16LL * v22);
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
    else if ( KiLeaveCooperativeIdleSearch(a1, a3, a4, 0) )
    {
      return v9;
    }
  }
  KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a1, 0, a2);
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 == *(_QWORD *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 14523) = 1;
  }
LABEL_18:
  KiLeaveCooperativeIdleSearch(a1, a3, a4, 1);
  return v9;
}
