/*
 * XREFs of IopCheckDeviceAndDriver
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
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

__int64 __fastcall IopCheckDeviceAndDriver(__int64 a1, ULONG_PTR a2)
{
  unsigned __int8 CurrentIrql; // di
  void *ArbitraryUserPointer; // rax
  __int64 v6; // rcx
  volatile __int64 *v7; // rdx
  _QWORD *v8; // rax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebp
  volatile signed __int64 **v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // si
  __int64 v18; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v22; // eax
  __int64 v23; // rdx
  unsigned __int32 v24; // ett
  __int64 v25; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v6 = (__int64)ArbitraryUserPointer + 160;
  v7 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64(v7, v6);
    if ( v8 )
    {
      KxWaitForLockOwnerShip(v6, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v6, v7);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 312) + 32LL) & 0x1F) != 0 || (v9 = *(_DWORD *)(a2 + 48), (v9 & 0x80u) != 0) )
  {
    v11 = -1073741810;
  }
  else if ( (v9 & 8) == 0 || !*(_DWORD *)(a2 + 4) || *(_QWORD *)(a1 + 40) || (*(_DWORD *)(a1 + 84) & 0x400) != 0 )
  {
    v10 = *(_DWORD *)(a2 + 4) + 1;
    *(_DWORD *)(a2 + 4) = v10;
    if ( v10 <= 0 )
    {
      v25 = *(_QWORD *)(a2 + 8);
      if ( v25 )
      {
        IoAddTriageDumpDataBlock(v25, (PVOID)0x150);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 56LL));
      }
      KeBugCheckEx(0x18u, 0LL, a2, 6uLL, *(int *)(a2 + 4));
    }
    v11 = 0;
  }
  else
  {
    v11 = -1073741790;
  }
  v12 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v12);
    v13 = (__int64)*v12;
    if ( !*v12 )
    {
      if ( v12 == (volatile signed __int64 **)_InterlockedCompareExchange64(v12[1], 0LL, (signed __int64)v12) )
      {
        goto LABEL_21;
      }
      v13 = KxWaitForLockChainValid((__int64 *)v12);
    }
    *v12 = 0LL;
    v14 = (__int64)v12[1];
    if ( (((unsigned __int8)v14 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v13 + 8), v14)) & 4) != 0 )
    {
      _InterlockedOr(v26, 0);
      v17 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v18, _InterlockedExchange64((volatile __int64 *)(v16 + 8 * v15), 0LL));
      if ( v17 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v22 = *SchedulerAssist;
          do
          {
            v23 = v22;
            LODWORD(v23) = v22 & 0xFFDFFFFF;
            v24 = v22;
            v22 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v22 & 0xFFDFFFFF, v22);
          }
          while ( v24 != v22 );
          if ( (v22 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v23, SchedulerAssist);
          }
        }
        _enable();
      }
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(v12, retaddr);
  }
LABEL_21:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v11;
}
