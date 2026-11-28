/*
 * XREFs of USBPORT_SyncResetPipeAndClearStall @ 0x18000D3B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x18000D7B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     MPf_SetEndpointStatus @ 0x18000DAD0 (MPf_SetEndpointStatus.c)
 *     USBPORT_SendCommand @ 0x18000DBD8 (USBPORT_SendCommand.c)
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_SetUSBDError @ 0x18000E4A0 (USBPORT_SetUSBDError.c)
 *     MPf_SetEndpointDataToggle @ 0x18000E530 (MPf_SetEndpointDataToggle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SyncResetPipeAndClearStall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a6,
        __int64 a7)
{
  ULONG_PTR v7; // r14
  ULONG_PTR v10; // rbx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+50h]

  v21 = a3;
  v20 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v19 = 0LL;
  USBPORT_AssertSig(v7);
  USBPORT_AssertSig(BugCheckParameter2);
  v10 = a6;
  USBPORT_AssertSig(a6);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v10,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_RESET_PIPE_AND_CLEAR_STALL,
    a7,
    &v20);
  v11 = USBPORT_ReferenceEndpoint(a1, v10, (unsigned int)&v19, v21, 1886539845);
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 444) )
    {
      LODWORD(BugCheckParameter2) = 0;
      _InterlockedOr((volatile signed __int32 *)(v21 + 16), 0x10u);
      MPf_SetEndpointDataToggle(v7, v10);
      HIDWORD(a6) = *(unsigned __int16 *)(v10 + 426);
      LODWORD(a6) = 258;
      USBPORT_SendCommand(a4, a1, (unsigned int)&a6, 0, 0, 0LL, (__int64)&BugCheckParameter2);
      v13 = (unsigned int)BugCheckParameter2;
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 1397052009;
        *(_QWORD *)(v17 + 8) = v10;
        *(_QWORD *)(v17 + 16) = 0LL;
        *(_QWORD *)(v17 + 24) = 0LL;
      }
      v13 = 0LL;
    }
    v11 = USBPORT_SetUSBDError(v21, v13, v12);
    if ( v11 >= 0 )
    {
      if ( (*(_DWORD *)(v21 + 16) & 0x10) != 0 )
        MPf_SetEndpointDataToggle(v7, v10);
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v18 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v18 = 1735551350;
        *(_QWORD *)(v18 + 8) = v21;
        *(_QWORD *)(v18 + 16) = v10;
        *(_QWORD *)(v18 + 24) = 0LL;
      }
      *(_DWORD *)(v10 + 32) |= 4u;
      MPf_SetEndpointStatus(v7, v10);
      if ( v21 )
        *(_DWORD *)(v21 + 4) = 0;
      v11 = 0;
    }
    USBPORT_DereferenceEndpoint(a1, v19);
  }
  return (unsigned int)v11;
}
