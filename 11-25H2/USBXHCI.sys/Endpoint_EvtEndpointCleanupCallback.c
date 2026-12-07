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
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  NTSTATUS result; // eax
  __int64 v6; // r8
  PIRP *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // [rsp+20h] [rbp-48h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140071068);
  v3 = (_QWORD *)v2;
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
        *(PVOID *)(*v3 + 72LL),
        *(unsigned __int8 *)(v3[2] + 143LL),
        v6,
        0x17u,
        v11,
        *(_BYTE *)(v3[2] + 143LL));
    }
    if ( *((_DWORD *)v3 + 40) != 1 )
    {
      v9 = *((unsigned int *)v3 + 40);
      v10 = v3[2];
      if ( v3 == *(_QWORD **)(v10 + 8 * v9 + 176) )
      {
        *(_QWORD *)(v10 + 8 * v9 + 176) = 0LL;
      }
    }
    v7 = (PIRP *)v3[37];
    if ( v7 )
    {
      if ( *v7 )
      {
        IoFreeIrp(*v7);
        *(_QWORD *)v3[37] = 0LL;
      }
      if ( *(_QWORD *)(v3[37] + 144LL) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1664))(WdfDriverGlobals);
        *(_QWORD *)(v3[37] + 144LL) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v3[37], 'ICHX');
    }
    v8 = v3[36];
    if ( v8 )
    {
      XilEndpoint_ReleaseBuffer((__int64)v3, v8);
      v3[36] = 0LL;
    }
    result = UsbDevice_RemoveEndpointFromDeviceEndpointList(v3[2], v3[3], v3 + 9);
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
    {
      return McTemplateK0pppnnn_EtwWriteTransfer(
               (__int64)v3 + 119,
               &USBXHCI_ETW_EVENT_ENDPOINT_DELETE,
               0LL,
               *(_QWORD *)(*v3 + 8LL),
               v3[1],
               v3[3]);
    }
  }
  return result;
}
