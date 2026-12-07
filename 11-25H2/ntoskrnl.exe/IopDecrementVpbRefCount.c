/*
 * XREFs of IopDecrementVpbRefCount
 * Callers:
 *     IopDeleteFile
 *     IoVerifyVolume
 * Callees:
 *     KeDisableInterrupts
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopDecrementVpbRefCount(__int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  void *ArbitraryUserPointer; // rax
  __int64 v5; // rcx
  volatile __int64 *v6; // r8
  _QWORD *v7; // rdx
  unsigned int v8; // ebp
  volatile signed __int64 **v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // di
  __int64 v15; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v19; // eax
  __int64 v20; // rdx
  unsigned __int32 v21; // ett
  signed __int32 v22[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    return (unsigned int)--*(_DWORD *)(a1 + 28);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v5 = (__int64)ArbitraryUserPointer + 144;
  v6 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 19);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (_QWORD *)_InterlockedExchange64(v6, v5);
    if ( v7 )
    {
      KxWaitForLockOwnerShip(v5, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v5, v6);
  }
  v8 = --*(_DWORD *)(a1 + 28);
  v9 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v9, retaddr);
    goto LABEL_17;
  }
  _m_prefetchw(v9);
  v10 = (__int64)*v9;
  if ( *v9 )
  {
LABEL_11:
    *v9 = 0LL;
    v11 = (__int64)v9[1];
    if ( (((unsigned __int8)v11 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v10 + 8), v11)) & 4) != 0 )
    {
      _InterlockedOr(v22, 0);
      v14 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v15, _InterlockedExchange64((volatile __int64 *)(v13 + 8 * v12), 0LL));
      if ( v14 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v19 = *SchedulerAssist;
          do
          {
            v20 = v19;
            LODWORD(v20) = v19 & 0xFFDFFFFF;
            v21 = v19;
            v19 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v19 & 0xFFDFFFFF, v19);
          }
          while ( v21 != v19 );
          if ( (v19 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v20, SchedulerAssist);
          }
        }
        _enable();
      }
    }
    goto LABEL_17;
  }
  if ( v9 != (volatile signed __int64 **)_InterlockedCompareExchange64(v9[1], 0LL, (signed __int64)v9) )
  {
    v10 = KxWaitForLockChainValid((__int64 *)v9);
    goto LABEL_11;
  }
LABEL_17:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v8;
}
