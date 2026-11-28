/*
 * XREFs of USBPORT_AbortPipe @ 0x180027440
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_AbortPipe(
        _QWORD *Object,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        _DWORD *a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  _DWORD *v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  _LIST_ENTRY **v18; // [rsp+90h] [rbp+30h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+38h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+40h] BYREF

  v20 = a3;
  Irp = a2;
  v7 = Object[8];
  v18 = 0LL;
  v10 = a6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1045451329;
    *(_QWORD *)(v11 + 8) = v10;
    *(_QWORD *)(v11 + 16) = Irp;
    *(_QWORD *)(v11 + 24) = v20;
  }
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  USBPORT_AssertSig((ULONG_PTR)v10, v10[4], 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    (__int64)Object,
    a4,
    (__int64)v10,
    (const EVENT_DESCRIPTOR *)"6",
    a7,
    (__int64)&Irp,
    v16,
    (__int64)&v20,
    v17,
    v20,
    40);
  v12 = USBPORT_ReferenceEndpoint((__int64)Object, v10, &v18, v20, 1885425733);
  if ( v12 >= 0 )
  {
    if ( USBPORT_AxQueueAbortRequest(Object, (int)v10, a4, v20, Irp, 0LL) )
      v12 = 259;
    USBPORT_DereferenceEndpoint((__int64)Object, v18);
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1011896897;
    *(_QWORD *)(v14 + 8) = v10;
    *(_QWORD *)(v14 + 16) = Irp;
    *(_QWORD *)(v14 + 24) = v12;
  }
  return (unsigned int)v12;
}
