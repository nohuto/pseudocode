/*
 * XREFs of UsbDevice_StartFromHub @ 0x140002630
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x140003410 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_StartFromHub(_QWORD *a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, _QWORD); // rax
  __int64 v3; // rdi

  v2 = (void (__fastcall *)(_QWORD, _QWORD))a1[28];
  v3 = a2;
  if ( v2 )
    v2(*(_QWORD *)(a1[3] + 40LL), a1[2]);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      49,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      v3);
  }
  a1[50] = v3;
  a1[48] = UsbDevice_CompleteUsbDeviceStartToHub;
  return UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(a1, 3957522720LL);
}
