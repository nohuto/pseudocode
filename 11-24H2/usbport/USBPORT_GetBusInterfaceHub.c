/*
 * XREFs of USBPORT_GetBusInterfaceHub @ 0x180021C2C
 * Callers:
 *     USBPORT_GetBusInterface @ 0x18002007C (USBPORT_GetBusInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_BusContextEvent @ 0x180020B68 (USBPORT_BusContextEvent.c)
 *     USBPORT_GetBusContext @ 0x180020D50 (USBPORT_GetBusContext.c)
 */

__int64 __fastcall USBPORT_GetBusInterfaceHub(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v6; // rdi
  int *v7; // rsi
  unsigned __int16 v8; // bx
  __int64 result; // rax
  ULONG_PTR v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter2 = a1;
  v3 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a3 + 184);
  v7 = *(int **)(v6 + 32);
  v8 = *(_WORD *)(v6 + 18);
  if ( !v7 )
    v7 = *(int **)(v3 + 1024);
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x48766544u);
  result = USBPORT_GetBusContext(&BugCheckParameter2, a2, v7);
  if ( (int)result >= 0 )
  {
    v10 = BugCheckParameter2;
    USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    v11 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v11 + 16) = USBPORT_HubBusInterfaceReference;
    *(_QWORD *)(v11 + 24) = USBPORT_HubBusInterfaceDereference;
    *(_QWORD *)(v11 + 8) = v10;
    *(_DWORD *)v11 = 32;
    if ( v8 )
    {
      v12 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v12 + 32) = USBPORTBUSIF_CreateUsbDevice;
      *(_QWORD *)(v12 + 40) = USBPORTBUSIF_CreateUsbDevice;
      *(_QWORD *)(v12 + 48) = &USBPORTBUSIF_GetUsbDescriptors;
      *(_QWORD *)(v12 + 56) = USBPORTBUSIF_RemoveUsbDevice;
      *(_QWORD *)(v12 + 64) = USBPORTBUSIF_RestoreUsbDevice;
      *(_QWORD *)(v12 + 80) = USBPORTBUSIF_BusQueryDeviceInformation;
      *(_DWORD *)v12 = 65624;
    }
    if ( v8 >= 2u )
    {
      v13 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v13 + 88) = USBPORTBUSIF_GetControllerInformation;
      *(_QWORD *)(v13 + 96) = USBPORTBUSIF_CreateUsbDevice;
      *(_QWORD *)(v13 + 104) = USBPORTBUSIF_GetExtendedHubInformation;
      *(_QWORD *)(v13 + 112) = &USBPORTBUSIF_GetRootHubSymbolicName;
      *(_QWORD *)(v13 + 120) = USBPORTBUSIF_GetDeviceBusContext;
      *(_QWORD *)(v13 + 128) = USBPORTBUSIF_InitailizeUsb2Hub;
      *(_DWORD *)v13 = 131208;
    }
    if ( v8 >= 3u )
    {
      v14 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v14 + 136) = USBPORTBUSIF_RootHubInitNotification;
      *(_DWORD *)v14 = 196752;
    }
    if ( v8 >= 4u )
    {
      v15 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v15 + 144) = USBPORTBUSIF_FlushTransfers;
      *(_DWORD *)v15 = 262296;
    }
    if ( v8 >= 5u )
    {
      v16 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v16 + 152) = USBPORTBUSIF_SetDeviceHandleData;
      *(_DWORD *)v16 = 327840;
    }
    if ( v8 >= 6u )
    {
      v17 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v17 + 160) = USBPORTBUSIF_HubIsRoot;
      *(_QWORD *)(v17 + 32) = USBPORTBUSIF_CreateUsbDeviceEx;
      *(_QWORD *)(v17 + 40) = USBPORTBUSIF_InitializeUsbDeviceEx;
      *(_QWORD *)(v17 + 168) = USBPORTBUSIF_AcquireBusLock;
      *(_QWORD *)(v17 + 176) = USBPORTBUSIF_ReleaseBusLock;
      *(_QWORD *)(v17 + 184) = USBPORTBUSIF_CaculatePipeBandwidth;
      *(_QWORD *)(v17 + 192) = USBPORTBUSIF_SetBusSystemWakeMode;
      *(_QWORD *)(v17 + 200) = guard_check_icall_nop;
      *(_QWORD *)(v17 + 216) = USBPORTBUSIF_GetDevicePerformanceInfo;
      *(_QWORD *)(v17 + 224) = USBPORTBUSIF_WaitAsyncPowerUp;
      *(_QWORD *)(v17 + 240) = USBPORTBUSIF_RefDeviceHandle;
      *(_QWORD *)(v17 + 248) = USBPORTBUSIF_DerefDeviceHandle;
      *(_QWORD *)(v17 + 256) = USBPORTBUSIF_SetDevH_IdleReadyState;
      *(_QWORD *)(v17 + 208) = 0LL;
      *(_DWORD *)v17 = 393480;
    }
    if ( v8 >= 7u )
    {
      v18 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v18 + 264) = USBPORTBUSIF_CreateUsbDeviceV7;
      *(_QWORD *)(v18 + 272) = USBPORTBUSIF_GetContainerIdForPort;
      *(_QWORD *)(v18 + 280) = USBPORTBUSIF_SetContainerIdForPort;
      *(_QWORD *)(v18 + 288) = USBPORTBUSIF_AbortAllDevicePipes;
      *(_QWORD *)(v18 + 296) = USBPORTBUSIF_SetDeviceErrataFlag;
      *(_DWORD *)v18 = 459056;
    }
    if ( v8 >= 8u )
    {
      v19 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v19 + 304) = USBPORTBUSIF_GetDebugPortNumber;
      *(_DWORD *)v19 = 524600;
    }
    if ( v8 >= 9u )
    {
      v20 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v20 + 312) = &USBPORTBUSIF_SetMsOs20Support;
      *(_QWORD *)(v20 + 320) = &USBPORTBUSIF_SetClearRootPortResumeTime;
      *(_DWORD *)v20 = 590152;
    }
    USBPORT_BusContextEvent(v10, 4);
    return 0LL;
  }
  return result;
}
