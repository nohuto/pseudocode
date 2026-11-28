/*
 * XREFs of ExpressBridgeEnqueuePassivePmeWorkItemWithStatus @ 0x140029A18
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x140002828 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressRootPortInterruptDpc @ 0x14001FE20 (ExpressRootPortInterruptDpc.c)
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline @ 0x140029F44 (Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031268 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

__int64 __fastcall ExpressBridgeEnqueuePassivePmeWorkItemWithStatus(__int64 a1, int a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v6; // rcx
  __int64 v7; // rdi
  NTSTATUS v8; // esi
  struct _IO_REMOVE_LOCK *v9; // r14
  char v10; // r15
  __int64 v11; // rdi
  KIRQL v12; // al

  if ( !(unsigned int)Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline() )
    return 3221225659LL;
  IsEnabledDeviceUsageNoInline = Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
  v6 = *(_QWORD **)(a1 + 8);
  v7 = *v6;
  if ( IsEnabledDeviceUsageNoInline )
  {
    return (unsigned int)PciRootPmeEventDispatcherRegisterEvent(*v6, 0LL);
  }
  else
  {
    v9 = (struct _IO_REMOVE_LOCK *)(v7 + 32);
    v10 = 0;
    v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 32), (PVOID)0x20656D50, File, 1u, 0x20u);
    if ( v8 >= 0 )
    {
      v11 = *(_QWORD *)(v7 + 136);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v11 + 16) + 560LL));
      if ( !*(_BYTE *)(a1 + 2593) )
      {
        v10 = 1;
        *(_BYTE *)(a1 + 2593) = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v11 + 16) + 560LL), v12);
      if ( v10 )
      {
        *(_DWORD *)(a1 + 2616) = a2;
        ExInterlockedInsertTailList((PLIST_ENTRY)(v11 + 1104), (PLIST_ENTRY)(a1 + 2600), (PKSPIN_LOCK)(v11 + 1256));
        KeSetEvent((PRKEVENT)(v11 + 1264), 0, 0);
      }
      else
      {
        IoReleaseRemoveLockEx(v9, (PVOID)0x20656D50, 0x20u);
      }
    }
  }
  return (unsigned int)v8;
}
