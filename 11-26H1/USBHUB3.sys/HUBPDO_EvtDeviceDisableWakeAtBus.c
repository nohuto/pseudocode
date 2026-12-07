/*
 * XREFs of HUBPDO_EvtDeviceDisableWakeAtBus
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_WaitForSignal
 */

int __fastcall HUBPDO_EvtDeviceDisableWakeAtBus(const void *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C180);
  v3 = v2;
  _InterlockedAnd((volatile signed __int32 *)(v2 + 32), 0xFFFFFFFB);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 32), 0xFFFFFFF7);
  if ( (*(_DWORD *)(v2 + 32) & 0x4010) == 0x4000 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v2 + 32), 0xFFFFBFFF);
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(v2 + 264),
           off_14006C0D8);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2064))(
      WdfDriverGlobals,
      *(_QWORD *)(v3 + 264));
    LODWORD(v2) = HUBMISC_WaitForSignal((PVOID)(v4 + 24), "Waiting for Wake notification Ioctl", a1);
  }
  return v2;
}
