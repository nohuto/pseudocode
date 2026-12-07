/*
 * XREFs of ExpressBridgeEnqueuePassivePmeWorkItemWithStatus
 * Callers:
 *     ExpressRootPortHandlePmeEventOnPowerUp
 *     ExpressRootPortInterruptDpc
 * Callees:
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline
 *     PciRootPmeEventDispatcherRegisterEvent
 */

__int64 __fastcall ExpressBridgeEnqueuePassivePmeWorkItemWithStatus(__int64 a1, int a2)
{
  __int64 v2; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v6; // rcx
  __int64 v7; // rdi
  NTSTATUS v8; // esi
  _IO_REMOVE_LOCK *v9; // r14
  char v10; // r15
  __int64 v11; // rdi
  KIRQL v12; // al

  v2 = a2;
  if ( !(unsigned int)Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline();
  v6 = *(__int64 **)(a1 + 8);
  v7 = *v6;
  if ( IsEnabledDeviceUsageNoInline )
  {
    return (unsigned int)PciRootPmeEventDispatcherRegisterEvent(*v6, 0, v2);
  }
  else
  {
    v9 = (_IO_REMOVE_LOCK *)(v7 + 32);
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
        *(_DWORD *)(a1 + 2616) = v2;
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
