/*
 * XREFs of UsbDevice_ResetFromHub @ 0x140001C60
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_AddEventForEndpoints @ 0x14000215C (UsbDevice_AddEventForEndpoints.c)
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_ResetFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  KIRQL v7; // al
  int v8; // edx
  __int64 (__fastcall *v9)(); // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 32),
         off_14002B8C0);
  v14 = 0LL;
  memset(v13, 0, sizeof(v13));
  LOWORD(v13[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v13);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL));
  if ( !*(_BYTE *)(a1 + 416) && *(_BYTE *)(v6 + 415) )
    *(_BYTE *)(a1 + 416) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v7);
  v9 = UsbDevice_PendResetRequestDueToControllerReset;
  if ( !a3 )
    v9 = UsbDevice_ForwardResetToHcd;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      5,
      37,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      a2);
  }
  *(_QWORD *)(a1 + 384) = v9;
  v10 = *((_QWORD *)&v13[0] + 1);
  *(_QWORD *)(a1 + 400) = a2;
  *(_DWORD *)(a1 + 392) = *(_DWORD *)(v10 + 32) + 1;
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(v10 + 40), *(unsigned int *)(v10 + 32), 3957522832LL);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(v10 + 24),
          off_14002BA88);
  return StateMachineEngine_EventAdd(v11 + 288, 3957522832LL);
}
