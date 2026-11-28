/*
 * XREFs of USBPORT_SyncResetPipe @ 0x18003C350
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     MPf_SetEndpointStatus @ 0x18000DAD0 (MPf_SetEndpointStatus.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SyncResetPipe(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  ULONG_PTR v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  int *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h] BYREF

  v21 = a3;
  v20 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = a6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1349679475;
    v12 = v21;
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v11 + 16) = v9;
  }
  v13 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v13, *v13, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  USBPORT_AssertSig(v9, *(_DWORD *)(v9 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v9,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_RESET_PIPE,
    a7,
    (__int64)&v20,
    v18,
    (__int64)&v21,
    v19,
    v21,
    40);
  v14 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1735551350;
    v16 = v21;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_QWORD *)(v15 + 8) = v16;
    *(_QWORD *)(v15 + 16) = v9;
  }
  *(_DWORD *)(v9 + 32) |= 4u;
  MPf_SetEndpointStatus((__int64)v13, v9);
  USBPORT_SetUSBDError(v21, 0);
  return 0LL;
}
