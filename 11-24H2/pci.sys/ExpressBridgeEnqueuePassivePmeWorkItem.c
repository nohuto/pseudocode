/*
 * XREFs of ExpressBridgeEnqueuePassivePmeWorkItem
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     ExpressRootPortInterruptDpc
 *     PciBus_ProcessDeferredPmeEvents
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     PciRootPmeEventDispatcherRegisterEvent
 */

void __fastcall ExpressBridgeEnqueuePassivePmeWorkItem(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v5; // rdi
  _IO_REMOVE_LOCK *v6; // rbp
  char v7; // r14
  __int64 v8; // rdi
  KIRQL v9; // al

  v2 = a2;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
  v5 = **(_QWORD **)(a1 + 8);
  if ( IsEnabledDeviceUsageNoInline )
  {
    PciRootPmeEventDispatcherRegisterEvent(v5, 0, v2);
  }
  else
  {
    v6 = (_IO_REMOVE_LOCK *)(v5 + 32);
    v7 = 0;
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 32), (PVOID)0x20656D50, File, 1u, 0x20u) >= 0 )
    {
      v8 = *(_QWORD *)(v5 + 136);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v8 + 16) + 560LL));
      if ( !*(_BYTE *)(a1 + 2593) )
      {
        v7 = 1;
        *(_BYTE *)(a1 + 2593) = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v8 + 16) + 560LL), v9);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 2616) = v2;
        ExInterlockedInsertTailList((PLIST_ENTRY)(v8 + 1104), (PLIST_ENTRY)(a1 + 2600), (PKSPIN_LOCK)(v8 + 1256));
        KeSetEvent((PRKEVENT)(v8 + 1264), 0, 0);
      }
      else
      {
        IoReleaseRemoveLockEx(v6, (PVOID)0x20656D50, 0x20u);
      }
    }
  }
}
