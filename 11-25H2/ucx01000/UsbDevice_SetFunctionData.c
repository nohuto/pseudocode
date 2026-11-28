/*
 * XREFs of UsbDevice_SetFunctionData @ 0x140014CF8
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_SetFunctionData(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rdi
  KIRQL v6; // al

  v3 = (KSPIN_LOCK *)(a1 + 360);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 360));
  *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL) = *(_QWORD *)(a2 + 16);
  KeReleaseSpinLock(v3, v6);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a3,
           0LL);
}
