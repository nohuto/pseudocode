/*
 * XREFs of UsbDevice_CompleteConfigureEndpointRequest
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_dqqd
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall UsbDevice_CompleteConfigureEndpointRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v6; // rbp
  _BYTE *v7; // rcx
  unsigned int v8; // esi
  bool v9; // zf
  int v11; // [rsp+20h] [rbp-58h]
  char v12[8]; // [rsp+28h] [rbp-50h]
  char v13[8]; // [rsp+30h] [rbp-48h]
  char v14[8]; // [rsp+38h] [rbp-40h]
  char v15[4]; // [rsp+40h] [rbp-38h]

  if ( !*(_QWORD *)(a1 + 448) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v11,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        182,
        "Unexpected WdfRequest value");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v5 = *(_DWORD *)(a1 + 456);
  v6 = *(_QWORD *)(a1 + 448);
  if ( v5 == 259 )
  {
    v5 = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v14 = *(_QWORD *)a1;
    *(_QWORD *)v13 = *(_QWORD *)(a1 + 448);
    WPP_RECORDER_SF_dqqd(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), *(unsigned __int8 *)(a1 + 143), a3, a4, v11);
  }
  v7 = *(_BYTE **)(a1 + 600);
  if ( v7 )
  {
    *(_BYTE *)(a1 + 578) = v7[80];
    *(_BYTE *)(a1 + 579) = v7[81];
    *(_BYTE *)(a1 + 580) = v7[82];
  }
  v8 = 0;
  *(_DWORD *)(a1 + 584) = v5;
  v9 = *(_BYTE *)(a1 + 440) == 0;
  *(_DWORD *)(a1 + 608) = 0;
  if ( v9 )
  {
    v8 = v5;
  }
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_DWORD *)(a1 + 456) = -1073741823;
  *(_BYTE *)(a1 + 440) = 0;
  *(_BYTE *)(a1 + 460) = 0;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    *(_DWORD *)v15 = v5;
    *(_DWORD *)v14 = *(unsigned __int8 *)(a1 + 580);
    *(_DWORD *)v13 = *(unsigned __int8 *)(a1 + 579);
    *(_DWORD *)v12 = *(unsigned __int8 *)(a1 + 578);
    McTemplateK0ppqqqq_EtwWriteTransfer(
      *(unsigned __int8 *)(a1 + 579),
      a2,
      a3,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      *(_QWORD *)a1,
      *(_QWORD *)v12,
      *(_QWORD *)v13,
      *(_QWORD *)v14,
      *(_DWORD *)v15);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           v6,
           v8);
}
