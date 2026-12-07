/*
 * XREFs of KeSrcuReadUnlock
 * Callers:
 *     KiSrcuReadUnlockIpi
 *     KiSrcuReadUnlockRemote
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReadUnlockRemote
 *     KiSrcuReportQuiescent
 */

void KeSrcuReadUnlock(PKE_SRCU Rcu, PKE_SRCU_LOCK Lock)
{
  bool v4; // al
  struct _KPRCB *CurrentPrcb; // r10
  bool v6; // r11
  __int64 SchedulerAssist; // r8
  __int64 v8; // r9
  __int64 Number; // rbx
  struct _KPRCB *v10; // rcx
  signed __int32 *v11; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 *v14; // rbx
  int v15; // edi
  __int64 v16; // rax
  _LIST_ENTRY *v17; // rax
  _LIST_ENTRY *v18; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY **v20; // rcx
  struct _KPRCB *v21; // rcx
  signed __int32 v22; // eax
  signed __int32 v23; // ett

  v4 = KeDisableInterrupts();
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = v4;
  SchedulerAssist = LODWORD(Lock->Placeholder[0]);
  v8 = (unsigned __int16)SchedulerAssist;
  Number = CurrentPrcb->Number;
  if ( Number == (unsigned __int16)SchedulerAssist )
  {
    v14 = (__int64 *)(*((_QWORD *)Rcu + 4) + (Number << 6));
    if ( !*v14 )
    {
      __fastfail(0xEu);
    }
    v15 = 0;
    v16 = *v14 - 1;
    *v14 = v16;
    if ( !v16 )
    {
      v17 = (_LIST_ENTRY *)(v14 + 1);
      v18 = (_LIST_ENTRY *)v14[1];
      if ( v18 )
      {
        if ( CurrentPrcb->RcuData.IdleState )
        {
          if ( v18 == v17 )
          {
            CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
          }
          else
          {
            CurrentPrcb->RcuData.AwaitingCompletion = v18;
            Flink = v17->Flink;
            v20 = (_LIST_ENTRY **)v14[2];
            if ( v17->Flink->Blink != v17 || *v20 != v17 )
            {
              __fastfail(3u);
            }
            *v20 = Flink;
            Flink->Blink = (struct _LIST_ENTRY *)v20;
          }
          v17->Flink = 0LL;
          v15 = 1;
          v14[3] = *(_QWORD *)(v14[7] + 56);
        }
      }
    }
    if ( v6 )
    {
      v21 = KeGetCurrentPrcb();
      SchedulerAssist = (__int64)v21->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw((const void *)SchedulerAssist);
        v22 = *(_DWORD *)SchedulerAssist;
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v22 & 0xFFDFFFFF, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
      _enable();
    }
    if ( v15 && (unsigned int)KiSrcuReportQuiescent((__int64)v14, v14[3], SchedulerAssist, v8) )
    {
      KiSrcuFlushCompleted((__int64)Rcu);
    }
  }
  else
  {
    if ( v4 )
    {
      v10 = KeGetCurrentPrcb();
      v11 = (signed __int32 *)v10->SchedulerAssist;
      if ( v11 )
      {
        _m_prefetchw(v11);
        v12 = *v11;
        do
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange(v11, v12 & 0xFFDFFFFF, v12);
        }
        while ( v13 != v12 );
        if ( (v12 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
      }
      _enable();
    }
    KiSrcuReadUnlockRemote(Rcu, Lock);
  }
}
