/*
 * XREFs of XilUsbDevice_GetDeviceContextBufferSize
 * Callers:
 *     XilCoreDeviceSlot_SetDeviceContext
 * Callees:
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilUsbDevice_GetDeviceContextBufferSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  int v6; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 665) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v6,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
        170,
        "Cannot access device context directly when in secure mode");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 640);
  if ( !v5 )
  {
    return 0LL;
  }
  return *(unsigned int *)(v5 + 44);
}
