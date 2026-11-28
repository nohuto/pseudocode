/*
 * XREFs of RootHub_EvtHubControllerStackQueryInterfaceRequest @ 0x140016C80
 * Callers:
 *     <none>
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline @ 0x1400161A4 (Feature_EUSB2__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_EvtHubControllerStackQueryInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  __int64 v5; // rdx
  _QWORD *v6; // rax

  v3 = *(_WORD *)(a3 + 2);
  if ( v3 >= 0x3E8u )
  {
    v5 = *(_QWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 16) = guard_check_icall_nop;
    *(_QWORD *)(a3 + 24) = guard_check_icall_nop;
    *(_QWORD *)(a3 + 56) = UsbDevice_Create;
    *(_QWORD *)(a3 + 64) = UsbDevice_Delete;
    *(_QWORD *)(a3 + 72) = UsbDevice_Disconnect;
    *(_QWORD *)(a3 + 80) = UsbDevice_SetPdoInformation;
    *(_QWORD *)(a3 + 200) = UsbDevice_IsDeviceDisconnected;
    *(_QWORD *)(a3 + 240) = UsbDevice_GetLastTransferTimestamp;
    *(_QWORD *)(a3 + 88) = DefaultEndpoint_Create;
    *(_QWORD *)(a3 + 104) = Endpoint_Create;
    *(_QWORD *)(a3 + 112) = Endpoint_Delete;
    *(_QWORD *)(a3 + 120) = Endpoint_ExposedToClient;
    *(_QWORD *)(a3 + 128) = Endpoint_GetUsbdPipeHandle;
    *(_QWORD *)(a3 + 136) = Endpoint_GetMaximumTransferSize;
    *(_QWORD *)(a3 + 96) = Controller_Address0OwnershipRelease;
    *(_QWORD *)(a3 + 152) = Controller_ForwardProgressWorkItemAllocateFromHub;
    *(_QWORD *)(a3 + 160) = Controller_ForwardProgressWorkItemDelete;
    *(_QWORD *)(a3 + 168) = Controller_ForwardProgressWorkItemEnqueue;
    *(_QWORD *)(a3 + 176) = Controller_ForwardProgressWorkItemFlush;
    *(_QWORD *)(a3 + 184) = Endpoint_ClearTTBufferComplete;
    *(_QWORD *)(a3 + 208) = Controller_AreSuperspeedStreamsSupported;
    *(_QWORD *)(a3 + 216) = Controller_StopIdleSynchronous;
    *(_QWORD *)(a3 + 224) = Controller_ResumeIdle;
    *(_QWORD *)(a3 + 232) = Controller_GetInfo;
    *(_DWORD *)a3 = 65536248;
    *(_QWORD *)(a3 + 8) = a1;
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v5,
                     off_14002B8C0);
    v6[54] = *(_QWORD *)(a3 + 40);
    v6[55] = *(_QWORD *)(a3 + 48);
    v6[56] = *(_QWORD *)(a3 + 192);
  }
  if ( v3 >= 0x7D0u )
  {
    *(_DWORD *)a3 = 131072256;
    *(_QWORD *)(a3 + 248) = Endpoint_SetPriority;
  }
  if ( (unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline() && v3 >= 0xBB8u )
  {
    *(_DWORD *)a3 = 196608264;
    *(_QWORD *)(a3 + 256) = Endpoint_Create_V2;
  }
  return 0LL;
}
