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

__int64 __fastcall IopCheckDeviceAndDriver(__int64 a1, struct _DEVICE_OBJECT *a2)
{
  unsigned __int8 CurrentIrql; // di
  void *ArbitraryUserPointer; // rax
  __int64 v6; // rcx
  volatile __int64 *v7; // rdx
  _QWORD *v8; // rax
  ULONG Flags; // eax
  LONG v10; // eax
  unsigned int v11; // ebp
  volatile signed __int64 **v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // si
  __int64 v18; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  struct _DRIVER_OBJECT *DriverObject; // rcx
  signed __int32 v25[8]; // [rsp+0h] [rbp-38h] BYREF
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
  if ( (a2->DeviceObjectExtension->ExtensionFlags & 0x1F) != 0 || (Flags = a2->Flags, (Flags & 0x80u) != 0) )
  {
    v11 = -1073741810;
  }
  else if ( (Flags & 8) == 0 || !a2->ReferenceCount || *(_QWORD *)(a1 + 40) || (*(_DWORD *)(a1 + 84) & 0x400) != 0 )
  {
    v10 = a2->ReferenceCount + 1;
    a2->ReferenceCount = v10;
    if ( v10 <= 0 )
    {
      DriverObject = a2->DriverObject;
      if ( DriverObject )
      {
        IoAddTriageDumpDataBlock((__int64)DriverObject, (PVOID)0x150);
        IoAddTriageDumpDataBlock(
          (__int64)a2->DriverObject->DriverName.Buffer,
          (PVOID)a2->DriverObject->DriverName.Length);
      }
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)a2, 6uLL, a2->ReferenceCount);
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
      _InterlockedOr(v25, 0);
      v17 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v18, _InterlockedExchange64((volatile __int64 *)(v16 + 8 * v15), 0LL));
      if ( v17 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v22 = *SchedulerAssist;
          do
          {
            v23 = v22;
            v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
          }
          while ( v23 != v22 );
          if ( (v22 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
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
