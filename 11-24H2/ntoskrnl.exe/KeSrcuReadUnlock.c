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
  __int64 Number; // rbx
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 *v12; // rbx
  int v13; // edi
  __int64 v14; // rax
  _LIST_ENTRY *v15; // rax
  _LIST_ENTRY *v16; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY **v18; // rcx
  struct _KPRCB *v19; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett

  v4 = KeDisableInterrupts();
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = v4;
  Number = CurrentPrcb->Number;
  if ( Number == (unsigned __int16)LODWORD(Lock->Placeholder[0]) )
  {
    v12 = (__int64 *)(*((_QWORD *)Rcu + 4) + (Number << 6));
    if ( !*v12 )
    {
      __fastfail(0xEu);
    }
    v13 = 0;
    v14 = *v12 - 1;
    *v12 = v14;
    if ( !v14 )
    {
      v15 = (_LIST_ENTRY *)(v12 + 1);
      v16 = (_LIST_ENTRY *)v12[1];
      if ( v16 )
      {
        if ( CurrentPrcb->RcuData.IdleState )
        {
          if ( v16 == v15 )
          {
            CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
          }
          else
          {
            CurrentPrcb->RcuData.AwaitingCompletion = v16;
            Flink = v15->Flink;
            v18 = (_LIST_ENTRY **)v12[2];
            if ( v15->Flink->Blink != v15 || *v18 != v15 )
            {
              __fastfail(3u);
            }
            *v18 = Flink;
            Flink->Blink = (struct _LIST_ENTRY *)v18;
          }
          v15->Flink = 0LL;
          v13 = 1;
          v12[3] = *(_QWORD *)(v12[7] + 56);
        }
      }
    }
    if ( v6 )
    {
      v19 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v19->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v21 = *SchedulerAssist;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v19);
        }
      }
      _enable();
    }
    if ( v13 && (unsigned int)KiSrcuReportQuiescent((__int64)v12, v12[3]) )
    {
      KiSrcuFlushCompleted((__int64)Rcu);
    }
  }
  else
  {
    if ( v4 )
    {
      v8 = KeGetCurrentPrcb();
      v9 = (signed __int32 *)v8->SchedulerAssist;
      if ( v9 )
      {
        _m_prefetchw(v9);
        v10 = *v9;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(v9, v10 & 0xFFDFFFFF, v10);
        }
        while ( v11 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v8);
        }
      }
      _enable();
    }
    KiSrcuReadUnlockRemote(Rcu, Lock);
  }
}
