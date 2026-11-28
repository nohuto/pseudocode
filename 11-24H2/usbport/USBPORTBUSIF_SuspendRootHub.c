/*
 * XREFs of USBPORTBUSIF_SuspendRootHub @ 0x1800223F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_FlushController @ 0x18000C278 (USBPORT_Core_FlushController.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x180013400 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180021200 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18002183C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     MPf_SuspendController @ 0x180022620 (MPf_SuspendController.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x180026654 (USBPORT_SetDevH_IdleReadyState.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORTBUSIF_SuspendRootHub(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // r15
  ULONG_PTR v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdx
  char *v9; // rdi
  KIRQL v10; // al
  __int64 v11; // r9
  __int64 v12; // rax
  unsigned __int8 (__fastcall *v13)(_QWORD); // rax

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F445052u);
  v3 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( (*(_DWORD *)(v3 + 1328) & 0x80u) != 0 )
    return (unsigned int)-1073741823;
  v4 = 0;
  if ( *(_DWORD *)(v3 + 4680) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 1213363539;
      *(_QWORD *)(v6 + 8) = DeviceObject;
      *(_QWORD *)(v6 + 16) = 0LL;
      *(_QWORD *)(v6 + 24) = 0LL;
    }
    KeWaitForSingleObject(DeviceExtension + 1120, Executive, 0, 0, 0LL);
    DeviceExtension[1116] = 1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2336));
    *(_DWORD *)(v3 + 1332) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2336), v7);
    USBPORT_Core_FlushController(*(_QWORD **)(v3 + 16));
    USBPORT_ProcessNeoStateChangeList(*(_QWORD *)(v3 + 16));
    LOBYTE(v8) = 1;
    MPf_SuspendController(v3, v8);
    USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v3 + 16));
    KeReleaseSemaphore((PRKSEMAPHORE)DeviceExtension + 35, 16, 1, 0);
    v9 = (char *)*((_QWORD *)DeviceExtension + 128);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    *(_DWORD *)(v3 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v10);
    if ( (int)USBPORT_NeoReferenceDeviceHandle(
                *((_QWORD *)DeviceExtension + 2),
                (ULONG_PTR)v9,
                (__int64)DeviceObject,
                v11,
                0x44496361u,
                0) >= 0 )
    {
      USBPORT_SetDevH_IdleReadyState(*((_QWORD *)DeviceExtension + 2), v9, 1LL);
      USBPORT_DereferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v9, (__int64)DeviceObject, 0x44496361u, 0);
    }
    v12 = *(_QWORD *)(v3 + 1096);
    if ( *(_DWORD *)(v12 + 32) >= 0x136u )
    {
      v13 = *(unsigned __int8 (__fastcall **)(_QWORD))(v12 + 1048);
      if ( v13 )
      {
        if ( v13(*(_QWORD *)(v3 + 1088)) == 1 )
          USBPORT_Ev_Rh_IntrEp_Invalidate(*((_QWORD *)DeviceExtension + 2));
      }
    }
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)3);
  }
  return v4;
}
