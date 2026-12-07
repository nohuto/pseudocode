/*
 * XREFs of Etw_EnableCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Etw_ControllerRundown
 *     McTemplateK0_EtwWriteTransfer
 */

void __fastcall Etw_EnableCallback(__int64 a1, int a2)
{
  __int64 v2; // rcx
  KIRQL v3; // al
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD *Pool2; // rdi
  KIRQL v7; // al
  __int64 v8; // rcx
  KIRQL v9; // si
  __int64 v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 i; // rsi
  __int64 v15; // rbp
  GUID ActivityId; // [rsp+30h] [rbp-58h] BYREF

  if ( a2 )
  {
    ActivityId = 0LL;
    EtwActivityIdControl(3u, &ActivityId);
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v2, &USBXHCI_ETW_EVENT_RUNDOWN_START, &ActivityId);
    }
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUsbXhciContext + 16));
    v4 = *(_DWORD *)(g_WdfDriverUsbXhciContext + 24);
    KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUsbXhciContext + 16), v3);
    if ( v4 )
    {
      while ( 1 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v4, 'ICHX');
        if ( !Pool2 )
        {
          break;
        }
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUsbXhciContext + 16));
        v8 = g_WdfDriverUsbXhciContext;
        v9 = v7;
        if ( v4 >= *(_DWORD *)(g_WdfDriverUsbXhciContext + 24) )
        {
          v10 = *(_QWORD *)g_WdfDriverUsbXhciContext;
          v11 = 0LL;
          while ( 1 )
          {
            v12 = v10 - 24;
            if ( v8 == v10 )
            {
              break;
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01033 + 1640))(
              WdfDriverGlobals,
              *(_QWORD *)(v12 + 8),
              Etw_EnableCallback,
              160LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\etw.c");
            v8 = g_WdfDriverUsbXhciContext;
            Pool2[v11] = v12;
            v11 = (unsigned int)(v11 + 1);
            v10 = *(_QWORD *)(v12 + 24);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 16), v9);
          for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
          {
            v15 = Pool2[i];
            if ( !v15 )
            {
              break;
            }
            Etw_ControllerRundown(&ActivityId, Pool2[i]);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01033 + 1648))(
              WdfDriverGlobals,
              *(_QWORD *)(v15 + 8),
              Etw_EnableCallback,
              197LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\etw.c");
          }
          if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
          {
            McTemplateK0_EtwWriteTransfer(v13, &USBXHCI_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
          }
          ExFreePoolWithTag(Pool2, 'ICHX');
          return;
        }
        v4 = *(_DWORD *)(g_WdfDriverUsbXhciContext + 24);
        KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUsbXhciContext + 16), v7);
        ExFreePoolWithTag(Pool2, 'ICHX');
      }
    }
    else if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v5, &USBXHCI_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
    }
  }
}
