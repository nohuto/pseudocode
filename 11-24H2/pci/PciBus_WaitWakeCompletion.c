/*
 * XREFs of PciBus_WaitWakeCompletion @ 0x14001EEF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x140002FC4 (WPP_RECORDER_SF_Dd.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline @ 0x14002241C (Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline.c)
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x140031308 (PciRootPmeEventDispatcherRegisterEvent.c)
 */

void __fastcall PciBus_WaitWakeCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  KIRQL v9; // al
  _IRP *v10; // rcx
  KIRQL v11; // bp
  KIRQL v12; // bl
  __int64 v13; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Dd(*(_QWORD *)(Context + 888), (IoStatus->Status >> 31) + 4, 5u, 0x11u, v13);
  Status = IoStatus->Status;
  if ( IoStatus->Status == -1073741536 )
  {
    *(_DWORD *)(Context + 636) = 0;
  }
  else
  {
    *(_DWORD *)(Context + 636) = Status;
    if ( Status >= 0 )
    {
      v7 = *(_QWORD *)(Context + 144);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 1008);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 2440) )
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(Context + 280), BusRelations);
        }
      }
    }
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 560));
  v10 = *(_IRP **)(Context + 416);
  v11 = v9;
  if ( v10 )
  {
    if ( IoStatus->Status >= 0 )
      *(_BYTE *)(Context + 424) = PoGetSystemWake(v10);
    *(_QWORD *)(Context + 416) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(Context + 560), v11);
  if ( IoStatus->Status >= 0 )
  {
    v12 = KfRaiseIrql(2u);
    PciBus_PowerReference(Context, 6);
    _InterlockedOr64((volatile signed __int64 *)(Context + 736), 0x20000uLL);
    KeLowerIrql(v12);
  }
  if ( (int)(IoStatus->Status + 0x80000000) < 0 || IoStatus->Status == -1073741536 )
  {
    if ( (unsigned int)Feature_Servicing_PCI_SplitPowerManagementThreads__private_IsEnabledDeviceUsageNoInline() )
    {
      PciRootPmeEventDispatcherRegisterEvent(Context, 2LL);
    }
    else
    {
      ExInterlockedInsertTailList(
        (PLIST_ENTRY)(*(_QWORD *)(Context + 136) + 1136LL),
        (PLIST_ENTRY)(Context + 480),
        (PKSPIN_LOCK)(*(_QWORD *)(Context + 136) + 1256LL));
      KeSetEvent((PRKEVENT)(*(_QWORD *)(Context + 136) + 1312LL), 0, 0);
    }
  }
}
