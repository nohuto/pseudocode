/*
 * XREFs of Endpoint_EvtEndpointCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pppnnn_EtwWriteTransfer
 *     UsbDevice_RemoveEndpointFromDeviceEndpointList
 *     WPP_RECORDER_SF_ddqqq
 *     XilEndpoint_DestroySecureObject
 *     XilEndpoint_FreeResources
 *     XilEndpoint_ReleaseBuffer
 */

NTSTATUS __fastcall Endpoint_EvtEndpointCleanupCallback(__int64 a1)
{
  __int64 v2; // rax
  __int64 *v3; // rbx
  __int64 v4; // rdi
  NTSTATUS result; // eax
  __int64 v6; // r8
  __int64 *v7; // rdi
  __int64 *v8; // rax
  _IRP **v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _IRP *v13; // rcx
  int v14; // [rsp+20h] [rbp-48h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070068);
  v3 = (__int64 *)v2;
  v4 = v2 + 1344;
  if ( *(_BYTE *)(v2 + 1368) )
  {
    XilEndpoint_DestroySecureObject((__int64 *)(v2 + 1344));
  }
  result = XilEndpoint_FreeResources(v4);
  v6 = v3[3];
  if ( v6 == a1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqqq(
        *(PVOID *)(*v3 + 72),
        *(unsigned __int8 *)(v3[2] + 143),
        v6,
        0x17u,
        v14,
        *(_BYTE *)(v3[2] + 143));
    }
    v7 = v3 + 2;
    if ( *((_DWORD *)v3 + 40) == 1 )
    {
      v8 = v3 + 2;
    }
    else
    {
      v11 = *((unsigned int *)v3 + 40);
      v8 = v3 + 2;
      v12 = v3[2];
      if ( v3 == *(__int64 **)(v12 + 8 * v11 + 176) )
      {
        *(_QWORD *)(v12 + 8 * v11 + 176) = 0LL;
      }
    }
    v9 = (_IRP **)v3[37];
    if ( v9 )
    {
      v13 = *v9;
      if ( v13 )
      {
        IoFreeIrp(v13);
        *(_QWORD *)v3[37] = 0LL;
      }
      if ( *(_QWORD *)(v3[37] + 144) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(v3[37] + 144) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v3[37], 'ICHX');
      v8 = v3 + 2;
    }
    v10 = v3[36];
    if ( v10 )
    {
      XilEndpoint_ReleaseBuffer((__int64)v3, v10);
      v3[36] = 0LL;
    }
    else
    {
      v7 = v8;
    }
    result = UsbDevice_RemoveEndpointFromDeviceEndpointList(*v7, v3[3], v3 + 9);
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
    {
      return McTemplateK0pppnnn_EtwWriteTransfer(
               (__int64)v3 + 119,
               &USBXHCI_ETW_EVENT_ENDPOINT_DELETE,
               0LL,
               *(_QWORD *)(*v3 + 8),
               v3[1],
               v3[3]);
    }
  }
  return result;
}
