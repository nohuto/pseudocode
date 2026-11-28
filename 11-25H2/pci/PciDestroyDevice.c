/*
 * XREFs of PciDestroyDevice @ 0x140028718
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 * Callees:
 *     PciAcquireSpinLockAtHighLevel @ 0x14000F300 (PciAcquireSpinLockAtHighLevel.c)
 *     PciReleaseSpinLockAtHighLevel @ 0x14000F350 (PciReleaseSpinLockAtHighLevel.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x14001D120 (PciD3ColdAuxPowerAndTimingDeviceInfoUnlink.c)
 *     ExpressDestroyPort @ 0x140020F1C (ExpressDestroyPort.c)
 *     ExpressDestroyCompatibilityPort @ 0x14002A310 (ExpressDestroyCompatibilityPort.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     PciCfgDestroyRecord @ 0x14004F0C0 (PciCfgDestroyRecord.c)
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x1400509A0 (PciSynchronizedUnlinkDeviceFromParent.c)
 *     PciUsb4UnregisterDriverCallback @ 0x14005B42C (PciUsb4UnregisterDriverCallback.c)
 *     ExpressBridgeRequestAriEnable @ 0x14005B498 (ExpressBridgeRequestAriEnable.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x14005C8A4 (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciFpbPdoDestroyNode @ 0x14005DB10 (PciFpbPdoDestroyNode.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x14008264C (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x140084084 (PciDebugDevicePowerCallbackDeregister.c)
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  void (__fastcall *v12)(_QWORD); // rax
  struct _IO_WORKITEM *v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1964);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
    PciFpbPdoDestroyNode(a1 + 1912);
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v5 = *(_QWORD *)(a1 + 224);
    if ( *(_QWORD *)(v5 + 24) == a1 )
      *(_QWORD *)(v5 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  v15 = 0;
  PciAcquireSpinLockAtHighLevel((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceQueue.32, &v15);
  v6 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(v6 + 8) != a1 + 160 || (v7 = *(_QWORD **)(a1 + 168), *v7 != a1 + 160) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)&WPP_MAIN_CB.DeviceQueue.32, v15);
  if ( *(_QWORD *)(a1 + 2240) )
    PciUsb4UnregisterDriverCallback(a1);
  v10 = *(_DWORD **)(a1 + 216);
  if ( v10 )
  {
    if ( (unsigned int)(*v10 - 9) <= 1 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 216));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v10);
    ExpressDestroyPort(v10);
  }
  v11 = *(_QWORD *)(a1 + 208);
  if ( v11 )
    ExpressDestroyCompatibilityPort(v11, v8, v9);
  if ( (*(_DWORD *)(a1 + 1688) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v12 = *(void (__fastcall **)(_QWORD))(a1 + 1584);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 1568));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2200));
  PciCfgDestroyRecord(a1);
  v13 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v13);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 2184));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
