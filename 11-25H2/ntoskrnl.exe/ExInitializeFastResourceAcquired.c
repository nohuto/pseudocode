/*
 * XREFs of ExInitializeFastResourceAcquired
 * Callers:
 *     DifExInitializeFastResourceAcquiredWrapper
 * Callees:
 *     ExInitializeFastResource2
 *     KeAbPreAcquire
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall ExInitializeFastResourceAcquired(ULONG_PTR a1, int a2, unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  char v5; // bp
  __int64 *v7; // rdx
  _QWORD *v8; // rcx
  char v9; // al
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rax
  _QWORD *SparePtr; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  char v16; // al
  unsigned __int64 *v17; // rax
  struct _KTHREAD **v18; // rdx
  signed __int32 *v19; // r8
  signed __int32 v20; // ett

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  ExInitializeFastResource2(a1, a2 & 0xFFFFFFF9, -1);
  v7 = 0LL;
  if ( (v5 & 6) != 0 )
  {
    v7 = KeAbPreAcquire(a1, 0LL, 0LL);
  }
  if ( (v5 & 2) != 0 )
  {
    v8 = (_QWORD *)(a1 + 64);
    *(_QWORD *)a1 |= 1uLL;
    *(_QWORD *)(a1 + 80) = CurrentThread;
    *(_DWORD *)(a1 + 96) = 1;
    if ( v7 )
    {
      v9 = v7[1] & 0x3F;
      *((_BYTE *)v7 + 10) = 1;
      *(_BYTE *)(a1 + 100) = (2 * v9) | 1;
    }
    _disable();
    p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
    SparePtr = CurrentThread[1].WaitBlock[3].SparePtr;
    if ( (unsigned __int64 *)SparePtr[1] == &CurrentThread[1].LastXStateSaveDebugInfo )
    {
      *v8 = SparePtr;
      *(_QWORD *)(a1 + 72) = p_LastXStateSaveDebugInfo;
      SparePtr[1] = v8;
      *p_LastXStateSaveDebugInfo = (unsigned __int64)v8;
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v14 = *SchedulerAssist;
        do
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
        }
        while ( v15 != v14 );
LABEL_21:
        if ( (v14 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
        goto LABEL_23;
      }
      goto LABEL_23;
    }
LABEL_17:
    __fastfail(3u);
  }
  if ( (v5 & 4) == 0 )
  {
    return;
  }
  *(_QWORD *)a1 = *(_QWORD *)a1 & 3LL | 4;
  if ( a3 != a1 + 64 )
  {
    *(_QWORD *)(a3 + 24) = a1;
  }
  *(_QWORD *)(a3 + 16) = CurrentThread;
  *(_DWORD *)(a3 + 32) = 1;
  if ( v7 )
  {
    v16 = v7[1] & 0x3F;
    *((_BYTE *)v7 + 10) = 1;
    *(_BYTE *)(a3 + 36) = (2 * v16) | 1;
  }
  _disable();
  v17 = &CurrentThread[1].LastXStateSaveDebugInfo;
  v18 = (struct _KTHREAD **)CurrentThread[1].WaitBlock[3].SparePtr;
  if ( v18[1] != (struct _KTHREAD *)&CurrentThread[1].LastXStateSaveDebugInfo )
  {
    goto LABEL_17;
  }
  *(_QWORD *)a3 = v18;
  *(_QWORD *)(a3 + 8) = v17;
  v18[1] = (struct _KTHREAD *)a3;
  *v17 = a3;
  CurrentPrcb = KeGetCurrentPrcb();
  v19 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( v19 )
  {
    _m_prefetchw(v19);
    v14 = *v19;
    do
    {
      v20 = v14;
      v14 = _InterlockedCompareExchange(v19, v14 & 0xFFDFFFFF, v14);
    }
    while ( v20 != v14 );
    goto LABEL_21;
  }
LABEL_23:
  _enable();
}
