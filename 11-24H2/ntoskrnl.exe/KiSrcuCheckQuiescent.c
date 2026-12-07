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
  __int64 v3; // r9
  __int64 *v4; // rdi
  bool v5; // r8
  __int64 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  bool v9; // r8
  __int64 v10; // rcx
  __int64 **v11; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rax
  struct _KPRCB *v14; // rcx
  signed __int32 *v15; // r8
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v19; // r8
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett

  if ( !*(_QWORD *)(a1 + 14584) )
  {
    return;
  }
  v2 = KeDisableInterrupts();
  v4 = *(__int64 **)(a1 + 14584);
  v5 = v2;
  if ( !v4 )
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
    v23 = *SchedulerAssist;
    do
    {
      v24 = v23;
      v23 = _InterlockedCompareExchange(SchedulerAssist, v23 & 0xFFDFFFFF, v23);
    }
    while ( v24 != v23 );
    if ( (v23 & 0x200000) == 0 )
    {
LABEL_43:
      _enable();
      return;
    }
LABEL_42:
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    goto LABEL_43;
  }
  v6 = (__int64 *)*v4;
  if ( *(v4 - 1) )
  {
    if ( v4 != v6 )
    {
      *(_QWORD *)(a1 + 14584) = v6;
    }
  }
  else
  {
    if ( v6 == v4 )
    {
      *(_QWORD *)(a1 + 14584) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 14584) = v6;
      v12 = (__int64 *)*v4;
      v13 = (__int64 **)v4[1];
      if ( *(__int64 **)(*v4 + 8) != v4 || *v13 != v4 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v13 = v12;
      v12[1] = (__int64)v13;
    }
    v7 = v4[6];
    *v4 = 0LL;
    v4[2] = *(_QWORD *)(v7 + 56);
  }
  if ( v5 )
  {
    v14 = KeGetCurrentPrcb();
    v15 = (signed __int32 *)v14->SchedulerAssist;
    if ( v15 )
    {
      _m_prefetchw(v15);
      v16 = *v15;
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange(v15, v16 & 0xFFDFFFFF, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v14);
      }
    }
    _enable();
  }
  v8 = v4[2];
  if ( v8 != v4[3] )
  {
    if ( (*(_QWORD *)v4[5] & *(_QWORD *)(v4[4] + 40)) == 0LL )
    {
      if ( (unsigned int)KiSrcuReportQuiescent((__int64)(v4 - 1), v4[2], v8, v3) )
      {
        KiSrcuFlushCompleted(v4[6]);
      }
      return;
    }
    v9 = KeDisableInterrupts();
    if ( !*v4 )
    {
      v10 = *(_QWORD *)(a1 + 14584);
      if ( v10 )
      {
        v11 = *(__int64 ***)(v10 + 8);
        if ( *v11 != (__int64 *)v10 )
        {
          goto LABEL_13;
        }
        *v4 = v10;
        v4[1] = (__int64)v11;
        *v11 = v4;
        *(_QWORD *)(v10 + 8) = v4;
      }
      else
      {
        v4[1] = (__int64)v4;
        *v4 = (__int64)v4;
        *(_QWORD *)(a1 + 14584) = v4;
      }
    }
    if ( v9 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( !v19 )
      {
        goto LABEL_43;
      }
      _m_prefetchw(v19);
      v20 = *v19;
      do
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange(v19, v20 & 0xFFDFFFFF, v20);
      }
      while ( v21 != v20 );
      if ( (v20 & 0x200000) == 0 )
      {
        goto LABEL_43;
      }
      goto LABEL_42;
    }
  }
}
