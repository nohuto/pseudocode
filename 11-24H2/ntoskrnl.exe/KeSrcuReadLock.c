/*
 * XREFs of KeSrcuReadLock
 * Callers:
 *     <none>
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

void KeSrcuReadLock(PKE_SRCU Rcu, PKE_SRCU_LOCK Lock)
{
  bool v4; // al
  unsigned int Number; // esi
  _QWORD *v6; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  v4 = KeDisableInterrupts();
  Number = KeGetPcr()->Prcb.Number;
  v6 = (_QWORD *)(*((_QWORD *)Rcu + 4) + ((unsigned __int64)Number << 6));
  if ( (*v6)++ == -1LL )
  {
    __fastfail(0xEu);
  }
  if ( v4 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
  LOWORD(Lock->Placeholder[0]) = Number;
  Lock->Placeholder[0] = ((_QWORD)Rcu << 16) | (unsigned __int16)LODWORD(Lock->Placeholder[0]);
  Lock->Placeholder[1] = (ULONG_PTR)KeGetCurrentThread();
}
