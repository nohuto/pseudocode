/*
 * XREFs of Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x140012058
 * Callers:
 *     ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x14001FD10 (ControllerResetStateEntryFunc_RhPdoInDx_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     UsbDevice_WalkTree @ 0x140003CF4 (UsbDevice_WalkTree.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // bl
  __int64 v4; // rdi
  _QWORD *result; // rax
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rbx
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF

  v9[2] = 0LL;
  v9[1] = v9;
  v1 = (KSPIN_LOCK *)(a1 + 488);
  v9[0] = v9;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  UsbDevice_WalkTree(
    *(_QWORD *)(*(_QWORD *)(a1 + 344) + 184LL),
    1,
    (void (__fastcall *)(__int64, __int64))UsbDevice_NotifyControllerResetCompleteCallback,
    (__int64)v9);
  KeReleaseSpinLock(v1, v3);
  v4 = v9[0] - 224LL;
  result = (_QWORD *)v9[0];
  while ( 1 )
  {
    v8 = *result - 224LL;
    if ( v9 == result )
      break;
    v6 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v7 = (_QWORD *)result[1], (_QWORD *)*v7 != result) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    result[1] = 0LL;
    *result = 0LL;
    StateMachineEngine_EventAdd((_QWORD *)(v4 + 288), 0xEBE3004F);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 8),
      UsbDevice_NotifyControllerResetCompleteCallback,
      2902LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
    result = (_QWORD *)(v8 + 224);
    v4 = v8;
  }
  return result;
}
