/*
 * XREFs of PciDestroyDevice
 * Callers:
 *     PciBus_Remove
 *     PciDevice_Remove
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressBridgeRequestAriEnable
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks
 *     ExpressDestroyCompatibilityPort
 *     ExpressDestroyPort
 *     ExpressRemoveIntegratedPortFromRootComplex
 *     PciAcquireSpinLockAtHighLevel
 *     PciCfgDestroyRecord
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink
 *     PciDebugDevicePowerCallbackDeregister
 *     PciFpbPdoDestroyNode
 *     PciReleaseSpinLockAtHighLevel
 *     PciSynchronizedUnlinkDeviceFromParent
 *     PciUsb4UnregisterDriverCallback
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx
  _DWORD *v8; // rdi
  _QWORD *v9; // rcx
  void (__fastcall *v10)(_QWORD); // rax
  _IO_WORKITEM *v11; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v13; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1964);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
  {
    PciFpbPdoDestroyNode(a1 + 1912);
  }
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v5 = *(_QWORD *)(a1 + 224);
    if ( *(_QWORD *)(v5 + 24) == a1 )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  v13 = 0;
  PciAcquireSpinLockAtHighLevel(&PciDeviceListLock, &v13);
  v6 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(v6 + 8) != a1 + 160 || (v7 = *(_QWORD **)(a1 + 168), *v7 != a1 + 160) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  PciReleaseSpinLockAtHighLevel(&PciDeviceListLock, v13);
  if ( *(_QWORD *)(a1 + 2240) )
  {
    PciUsb4UnregisterDriverCallback(a1);
  }
  v8 = *(_DWORD **)(a1 + 216);
  if ( v8 )
  {
    if ( (unsigned int)(*v8 - 9) <= 1 )
    {
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 216));
    }
    ExpressBridgeUnregisterDeviceForAspmCallbacks((__int64)v8);
    ExpressDestroyPort(v8);
  }
  v9 = *(_QWORD **)(a1 + 208);
  if ( v9 )
  {
    ExpressDestroyCompatibilityPort(v9);
  }
  if ( (*(_DWORD *)(a1 + 1688) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 144) + 1008LL), 0);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1688), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v10 = *(void (__fastcall **)(_QWORD))(a1 + 1584);
  if ( v10 )
  {
    v10(*(_QWORD *)(a1 + 1568));
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2200));
  PciCfgDestroyRecord(a1);
  v11 = *(_IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v11);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 2184));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
