/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x14001FE20
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x140006580 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciProcessHotPlugInterrupts @ 0x140011E84 (PciProcessHotPlugInterrupts.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x140015AD8 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus @ 0x140029A18 (ExpressBridgeEnqueuePassivePmeWorkItemWithStatus.c)
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline @ 0x140029F44 (Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void __fastcall ExpressRootPortInterruptDpc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _IO_REMOVE_LOCK **v4; // rax
  struct _IO_REMOVE_LOCK *v6; // r14
  volatile signed __int32 *v7; // rdi
  char v8; // si
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(struct _IO_REMOVE_LOCK ***)(a4 + 8);
  SynchronizeContext = 0LL;
  v13 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = (volatile signed __int32 *)(a4 + 2464);
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a4 + 2464), 0, 0);
    if ( (v8 & 8) != 0 )
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    if ( (v8 & 4) != 0 )
    {
      _InterlockedAnd(v7, 0xFFFFFFFB);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a4 + 2720), CriticalWorkQueue);
    }
    if ( (v8 & 1) != 0 )
    {
      if ( (unsigned int)Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (int)ExpressBridgeEnqueuePassivePmeWorkItemWithStatus(a4, 1LL) < 0 )
        {
          _InterlockedAnd(v7, 0xFFFFFFFE);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 2456));
          if ( (*(_DWORD *)(a4 + 2448) & 1) != 0 )
            ExpressRootPortEnablePmeInterrupt(a4);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a4 + 2456));
        }
      }
      else
      {
        ExpressBridgeEnqueuePassivePmeWorkItem(a4, 1);
      }
    }
    if ( (v8 & 2) != 0 )
    {
      v9 = *(_DWORD *)(a4 + 2500) == 3;
      v10 = *(_QWORD *)(a4 + 2440);
      v11 = *(_QWORD *)(a4 + 2552);
      v13 = 0LL;
      *((_QWORD *)&SynchronizeContext + 1) = v10;
      *(_QWORD *)&SynchronizeContext = a4 + 2464;
      if ( v9 )
        v11 = *(_QWORD *)(v11 + 24);
      KeSynchronizeExecution(
        (PKINTERRUPT)v11,
        (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts,
        &SynchronizeContext);
      PciProcessHotPlugInterrupts(*(_QWORD *)(a4 + 2440), (__int64)&v13);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
