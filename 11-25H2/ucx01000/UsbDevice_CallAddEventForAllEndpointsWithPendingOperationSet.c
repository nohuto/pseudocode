/*
 * XREFs of UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x140003410
 * Callers:
 *     UsbDevice_AbortFromHub @ 0x140002358 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_StartFromHub @ 0x140002630 (UsbDevice_StartFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x140003344 (UsbDevice_PurgeFromHub.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_qd @ 0x140019258 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v5; // edi
  KIRQL v6; // bp
  __int64 v7; // rcx
  bool v8; // zf
  _QWORD *v9; // rsi
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  int v12; // edx
  _QWORD *v13; // rdi
  _QWORD *result; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  _QWORD *v17; // r8
  __int64 v18; // rax
  _QWORD *v19; // [rsp+40h] [rbp-28h] BYREF
  _QWORD **v20; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 24);
  v20 = &v19;
  v19 = &v19;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 488));
  v7 = *(_QWORD *)(a1 + 80);
  v8 = a1 + 80 == v7;
  v9 = (_QWORD *)(v7 - 192);
  while ( !v8 )
  {
    v10 = v20;
    ++v5;
    v11 = v9 + 32;
    if ( *v20 != &v19 )
      goto LABEL_4;
    v9[33] = v20;
    *v11 = &v19;
    *v10 = v11;
    v20 = (_QWORD **)(v9 + 32);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v9[1],
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
      1554LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    v18 = v9[24];
    v8 = a1 + 80 == v18;
    v9 = (_QWORD *)(v18 - 192);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v6);
  *(_DWORD *)(a1 + 392) = v5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      5,
      24,
      (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
      *(_QWORD *)(a1 + 16),
      v5);
  }
  v13 = v19 - 32;
  result = v19;
  v15 = *v19 - 256LL;
  if ( &v19 != v19 )
  {
    while ( 1 )
    {
      v16 = *result;
      if ( *(_QWORD **)(*result + 8LL) != result )
        break;
      v17 = (_QWORD *)result[1];
      if ( (_QWORD *)*v17 != result )
        break;
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      result[1] = 0LL;
      *result = 0LL;
      StateMachineEngine_EventAdd(v13 + 36, a2);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v13[1],
        UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet,
        1580LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
      result = (_QWORD *)(v15 + 256);
      v13 = (_QWORD *)v15;
      v15 = *(_QWORD *)(v15 + 256) - 256LL;
      if ( &v19 == result )
        return result;
    }
LABEL_4:
    __fastfail(3u);
  }
  return result;
}
