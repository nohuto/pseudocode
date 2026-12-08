/*
 * XREFs of PspNotifyProcessEffectiveIoLimitChanged
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspSetProcessIoPriorityLimitCallback
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeAbProcessBaseIoPriorityChange
 *     KeAbThreadAreAllEntriesFree
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsGetIoPriorityThread
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 */

__int64 __fastcall PspNotifyProcessEffectiveIoLimitChanged(__int64 a1, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int8 CurrentIrql; // bp
  _QWORD **v7; // rdi
  _QWORD *i; // rbx
  __int64 v9; // r11
  int IoPriorityThread; // eax
  int v12; // r9d
  __int64 v13; // r11
  _QWORD *j; // rbx
  unsigned int v15; // eax
  KSPIN_LOCK *v16; // r10
  unsigned int v17; // r9d

  CurrentThread = KeGetCurrentThread();
  PspLockProcessThreadListShared(a1, CurrentThread);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v7 = (_QWORD **)(a1 + 880);
  for ( i = *(_QWORD **)(a1 + 880); i != v7; i = (_QWORD *)*i )
  {
    if ( !KeAbThreadAreAllEntriesFree((struct _KTHREAD *)(i - 175)) )
    {
      IoPriorityThread = PsGetIoPriorityThread(v9);
      if ( v12 != IoPriorityThread )
      {
        KeAbProcessBaseIoPriorityChange(v13, v12, IoPriorityThread);
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( a3 )
  {
    for ( j = *v7; j != v7; j = (_QWORD *)*j )
    {
      v15 = PsGetIoPriorityThread((__int64)(j - 175));
      if ( v17 < v15 )
      {
        IoBoostThreadIoPriority(v16, v15, 0);
      }
    }
  }
  return PspUnlockProcessThreadListShared(a1, (__int64)CurrentThread);
}
