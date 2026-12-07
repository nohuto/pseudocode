/*
 * XREFs of IopDecrementDeviceObjectRef
 * Callers:
 *     IoCreateStreamFileObjectEx2
 *     IopCheckVpbMounted
 *     IopDecrementDeviceObjectHandleCount
 *     IopDeleteFile
 *     IopLoadFileSystemDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopShutdownBaseFileSystems
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopCompleteUnloadOrDelete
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

__int64 __fastcall IopDecrementDeviceObjectRef(ULONG_PTR BugCheckParameter2, char a2, unsigned __int8 a3)
{
  unsigned __int8 v6; // bp
  unsigned __int8 CurrentIrql; // si
  void *ArbitraryUserPointer; // rax
  __int64 v9; // rcx
  volatile __int64 *v10; // rdx
  _QWORD *v11; // rax
  int v12; // eax
  volatile signed __int64 **v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // di
  __int64 v19; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v23; // eax
  __int64 v24; // rdx
  unsigned __int32 v25; // ett
  __int64 v26; // rcx
  signed __int32 v27[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ArbitraryUserPointer = KeGetPcr()->NtTib.ArbitraryUserPointer;
  v9 = (__int64)ArbitraryUserPointer + 160;
  v10 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 21);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v11 = (_QWORD *)_InterlockedExchange64(v10, v9);
    if ( v11 )
    {
      KxWaitForLockOwnerShip(v9, v11);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented(v9, v10);
  }
  v12 = *(_DWORD *)(BugCheckParameter2 + 4) - 1;
  *(_DWORD *)(BugCheckParameter2 + 4) = v12;
  if ( v12 < 0 )
  {
    v26 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v26 )
    {
      IoAddTriageDumpDataBlock(v26, (PVOID)0x150);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL));
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  if ( !v12 && (a2 || (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL) & 7) != 0) )
  {
    return (unsigned __int8)IopCompleteUnloadOrDelete((_QWORD *)BugCheckParameter2, a3, CurrentIrql);
  }
  v13 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v13, retaddr);
    goto LABEL_18;
  }
  _m_prefetchw(v13);
  v14 = (__int64)*v13;
  if ( *v13 )
  {
LABEL_12:
    *v13 = 0LL;
    v15 = (__int64)v13[1];
    if ( (((unsigned __int8)v15 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), v15)) & 4) != 0 )
    {
      _InterlockedOr(v27, 0);
      v18 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v19, _InterlockedExchange64((volatile __int64 *)(v17 + 8 * v16), 0LL));
      if ( v18 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v23 = *SchedulerAssist;
          do
          {
            v24 = v23;
            LODWORD(v24) = v23 & 0xFFDFFFFF;
            v25 = v23;
            v23 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v23 & 0xFFDFFFFF, v23);
          }
          while ( v25 != v23 );
          if ( (v23 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v24, SchedulerAssist);
          }
        }
        _enable();
      }
    }
    goto LABEL_18;
  }
  if ( v13 != (volatile signed __int64 **)_InterlockedCompareExchange64(v13[1], 0LL, (signed __int64)v13) )
  {
    v14 = KxWaitForLockChainValid((__int64 *)v13);
    goto LABEL_12;
  }
LABEL_18:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v6;
}
