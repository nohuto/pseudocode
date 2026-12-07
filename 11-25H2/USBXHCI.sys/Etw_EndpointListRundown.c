/*
 * XREFs of Etw_EndpointListRundown
 * Callers:
 *     Etw_DeviceRundown
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pppnnn_EtwWriteTransfer
 */

void __fastcall Etw_EndpointListRundown(const GUID *a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rdi
  const GUID *v3; // r13
  KIRQL v5; // al
  unsigned int v6; // ebx
  _QWORD *Pool2; // rsi
  KIRQL v8; // al
  KIRQL v9; // r14
  _QWORD *v10; // rbp
  __int64 v11; // r12
  __int64 v12; // r15
  _QWORD *v13; // rax
  unsigned int v14; // ebp
  _QWORD **v15; // r14
  _QWORD *v16; // r8
  _QWORD *v17; // rdi

  v2 = (KSPIN_LOCK *)(a2 + 96);
  v3 = a1;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  v6 = *(_DWORD *)(a2 + 120);
  KeReleaseSpinLock(v2, v5);
  if ( v6 )
  {
    while ( 1 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v6, 'ICHX');
      if ( !Pool2 )
      {
        break;
      }
      v8 = KeAcquireSpinLockRaiseToDpc(v2);
      v9 = v8;
      if ( v6 >= *(_DWORD *)(a2 + 120) )
      {
        v10 = (_QWORD *)(a2 + 104);
        v11 = 0LL;
        v12 = *v10 - 72LL;
        if ( v10 != (_QWORD *)*v10 )
        {
          do
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01033 + 1640))(
              WdfDriverGlobals,
              *(_QWORD *)(v12 + 24),
              Etw_EndpointListRundown,
              1312LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\etw.c");
            Pool2[v11] = v12;
            v11 = (unsigned int)(v11 + 1);
            v13 = *(_QWORD **)(v12 + 72);
            v12 = (__int64)(v13 - 9);
          }
          while ( v10 != v13 );
          v3 = a1;
        }
        KeReleaseSpinLock(v2, v9);
        v14 = 0;
        if ( v6 )
        {
          v15 = (_QWORD **)Pool2;
          do
          {
            v16 = *v15;
            if ( !*v15 )
            {
              break;
            }
            v17 = v16 + 3;
            if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
            {
              McTemplateK0pppnnn_EtwWriteTransfer(
                (__int64)v16 + 119,
                &USBXHCI_ETW_EVENT_RUNDOWN_ENDPOINT_INFORMATION,
                v3,
                *(_QWORD *)(*v16 + 8LL),
                v16[1],
                *v17);
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01033 + 1648))(
              WdfDriverGlobals,
              *v17,
              Etw_EndpointListRundown,
              1349LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\etw.c");
            ++v14;
            ++v15;
          }
          while ( v14 < v6 );
        }
        ExFreePoolWithTag(Pool2, 'ICHX');
        return;
      }
      v6 = *(_DWORD *)(a2 + 120);
      KeReleaseSpinLock(v2, v8);
      ExFreePoolWithTag(Pool2, 'ICHX');
    }
  }
}
