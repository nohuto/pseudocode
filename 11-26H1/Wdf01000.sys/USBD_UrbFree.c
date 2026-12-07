/*
 * XREFs of USBD_UrbFree
 * Callers:
 *     ??1FxUsbDeviceControlContext@@UEAA@XZ
 *     ??1FxUsbDeviceStringContext@@UEAA@XZ
 *     ??1FxUsbPipeRequestContext@@UEAA@XZ
 *     ??1FxUsbPipeTransferContext@@UEAA@XZ
 *     ?CreateIsochUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@KPEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?CreateUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?Dispose@FxUsbDeviceControlContext@@UEAAXXZ
 *     ?Dispose@FxUsbDeviceStringContext@@UEAAXXZ
 *     ?Dispose@FxUsbPipeRequestContext@@UEAAXXZ
 *     ?Dispose@FxUsbPipeTransferContext@@UEAAXXZ
 *     ?Dispose@FxUsbUrb@@MEAAEXZ
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall USBD_UrbFree(USBD_HANDLE__ *USBDHandle, _URB *Urb)
{
  void (__fastcall *v4)(_URB *); // rdx
  void (__fastcall *v5)(_QWORD); // rax

  if ( Urb )
  {
    if ( USBDHandle )
    {
      v4 = (void (__fastcall *)(_URB *))*((_QWORD *)USBDHandle + 19);
      if ( v4 )
      {
        v4(Urb);
      }
      else
      {
        ExFreePoolWithTag(Urb, *((_DWORD *)USBDHandle + 16));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 55, 0xFFFFFFFF) <= 1 )
      {
        if ( *((_BYTE *)USBDHandle + 225) )
        {
          v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
          if ( v5 )
          {
            v5(*((_QWORD *)USBDHandle + 6));
          }
          ExFreePoolWithTag(USBDHandle, *((_DWORD *)USBDHandle + 16));
        }
        else if ( g_EnableDbgPrints )
        {
          DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", USBDHandle);
        }
      }
    }
    else if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    }
  }
  else if ( g_EnableDbgPrints )
  {
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  }
}
