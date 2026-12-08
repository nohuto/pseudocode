/*
 * XREFs of KiSrcuCheckQuiescent
 * Callers:
 *     KiSrcuNotifyGracePeriodStartedOnCpu
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

void __fastcall KiSrcuCheckQuiescent(__int64 a1)
{
  bool v2; // al
  __int64 *v3; // rdi
  bool v4; // r8
  __int64 *v5; // rax
  __int64 v6; // rax
  bool v7; // r8
  __int64 v8; // rcx
  __int64 **v9; // rax
  __int64 *v10; // rcx
  __int64 **v11; // rax
  struct _KPRCB *v12; // rcx
  signed __int32 *v13; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v17; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett

  if ( !*(_QWORD *)(a1 + 14584) )
  {
    return;
  }
  v2 = KeDisableInterrupts();
  v3 = *(__int64 **)(a1 + 14584);
  v4 = v2;
  if ( !v3 )
  {
    if ( !v2 )
    {
      return;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( !SchedulerAssist )
    {
      goto LABEL_43;
    }
    _m_prefetchw(SchedulerAssist);
    v21 = *SchedulerAssist;
    do
    {
      v22 = v21;
      v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
    }
    while ( v22 != v21 );
    if ( (v21 & 0x200000) == 0 )
    {
LABEL_43:
      _enable();
      return;
    }
LABEL_42:
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    goto LABEL_43;
  }
  v5 = (__int64 *)*v3;
  if ( *(v3 - 1) )
  {
    if ( v3 != v5 )
    {
      *(_QWORD *)(a1 + 14584) = v5;
    }
  }
  else
  {
    if ( v5 == v3 )
    {
      *(_QWORD *)(a1 + 14584) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 14584) = v5;
      v10 = (__int64 *)*v3;
      v11 = (__int64 **)v3[1];
      if ( *(__int64 **)(*v3 + 8) != v3 || *v11 != v3 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v11 = v10;
      v10[1] = (__int64)v11;
    }
    v6 = v3[6];
    *v3 = 0LL;
    v3[2] = *(_QWORD *)(v6 + 56);
  }
  if ( v4 )
  {
    v12 = KeGetCurrentPrcb();
    v13 = (signed __int32 *)v12->SchedulerAssist;
    if ( v13 )
    {
      _m_prefetchw(v13);
      v14 = *v13;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(v13, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v12);
      }
    }
    _enable();
  }
  if ( v3[2] != v3[3] )
  {
    if ( (*(_QWORD *)v3[5] & *(_QWORD *)(v3[4] + 40)) == 0LL )
    {
      if ( (unsigned int)KiSrcuReportQuiescent((__int64)(v3 - 1), v3[2]) )
      {
        KiSrcuFlushCompleted(v3[6]);
      }
      return;
    }
    v7 = KeDisableInterrupts();
    if ( !*v3 )
    {
      v8 = *(_QWORD *)(a1 + 14584);
      if ( v8 )
      {
        v9 = *(__int64 ***)(v8 + 8);
        if ( *v9 != (__int64 *)v8 )
        {
          goto LABEL_13;
        }
        *v3 = v8;
        v3[1] = (__int64)v9;
        *v9 = v3;
        *(_QWORD *)(v8 + 8) = v3;
      }
      else
      {
        v3[1] = (__int64)v3;
        *v3 = (__int64)v3;
        *(_QWORD *)(a1 + 14584) = v3;
      }
    }
    if ( v7 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( !v17 )
      {
        goto LABEL_43;
      }
      _m_prefetchw(v17);
      v18 = *v17;
      do
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange(v17, v18 & 0xFFDFFFFF, v18);
      }
      while ( v19 != v18 );
      if ( (v18 & 0x200000) == 0 )
      {
        goto LABEL_43;
      }
      goto LABEL_42;
    }
  }
}
