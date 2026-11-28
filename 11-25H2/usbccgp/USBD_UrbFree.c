/*
 * XREFs of USBD_UrbFree @ 0x14000AE08
 * Callers:
 *     GetStringDescriptor @ 0x14000A9AC (GetStringDescriptor.c)
 *     ParentCloseConfiguration @ 0x140012554 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x140013838 (GetUniqueIdFromCSInterface.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252D0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceDescriptor @ 0x1400277DC (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x140029050 (TryGetConfigDescriptor.c)
 *     FreeResourcesForFunctionSuspend @ 0x140029794 (FreeResourcesForFunctionSuspend.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

void __stdcall USBD_UrbFree(USBD_HANDLE USBDHandle, PURB Urb)
{
  void (__fastcall *v4)(PURB); // rdx
  void (__fastcall *v5)(_QWORD); // rax

  if ( Urb )
  {
    if ( USBDHandle )
    {
      v4 = (void (__fastcall *)(PURB))*((_QWORD *)USBDHandle + 19);
      if ( v4 )
        v4(Urb);
      else
        ExFreePoolWithTag(Urb, *((_DWORD *)USBDHandle + 16));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 55, 0xFFFFFFFF) <= 1 )
      {
        if ( *((_BYTE *)USBDHandle + 225) )
        {
          v5 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
          if ( v5 )
            v5(*((_QWORD *)USBDHandle + 6));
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
