/*
 * XREFs of WPP_RECORDER_SF_q @ 0x14000D988
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x140001118 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1400016D8 (UsbDevice_EndpointsConfigureCompleteFromHcd.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x140001A2C (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetFromHub @ 0x140001C60 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x140001F74 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1400021CC (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_AbortFromHub @ 0x140002358 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_StartFromHub @ 0x140002630 (UsbDevice_StartFromHub.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1400026E4 (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PurgeFromHub @ 0x140003344 (UsbDevice_PurgeFromHub.c)
 *     UcxEndpointStateEntryFunc_DeletingStale @ 0x140003E10 (UcxEndpointStateEntryFunc_DeletingStale.c)
 *     UcxEndpointStateEntryFunc_Deleting @ 0x140004410 (UcxEndpointStateEntryFunc_Deleting.c)
 *     RootHub_EvtControlTxHandler @ 0x140009710 (RootHub_EvtControlTxHandler.c)
 *     RootHub_PortChanged @ 0x14000AAEC (RootHub_PortChanged.c)
 *     UsbDevice_PendingOperationCompleteByEndpoint @ 0x14000BF7C (UsbDevice_PendingOperationCompleteByEndpoint.c)
 *     DefaultEndpoint_Create @ 0x14000D140 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D320 (Endpoint_Create.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x14000D5F0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x14000D8C0 (RootHub_Pdo_EvtDeviceEnableWakeAtBus.c)
 *     _UcxEndpointNeedToCancelTransfers @ 0x14000DA90 (_UcxEndpointNeedToCancelTransfers.c)
 *     Controller_QueryUsbCapability @ 0x14000EA40 (Controller_QueryUsbCapability.c)
 *     UsbDevice_CompleteUsbDeviceStartToHub @ 0x14000F580 (UsbDevice_CompleteUsbDeviceStartToHub.c)
 *     UsbDevice_CompleteUsbDeviceAbortToHub @ 0x14000FE60 (UsbDevice_CompleteUsbDeviceAbortToHub.c)
 *     UsbDevice_CompleteUsbDevicePurgeToHub @ 0x1400100E0 (UsbDevice_CompleteUsbDevicePurgeToHub.c)
 *     Controller_StopIdleSynchronous @ 0x1400106C0 (Controller_StopIdleSynchronous.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x140010ED0 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x140011270 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     UsbDevice_ForwardEndpointsConfigureToHcd @ 0x1400117F0 (UsbDevice_ForwardEndpointsConfigureToHcd.c)
 *     UsbDevice_ForwardResetToHcd @ 0x1400119A0 (UsbDevice_ForwardResetToHcd.c)
 *     UsbDevice_CompleteEndpointsConfigure @ 0x140011A30 (UsbDevice_CompleteEndpointsConfigure.c)
 *     UsbDevice_CompleteResetIrp @ 0x140011ED0 (UsbDevice_CompleteResetIrp.c)
 *     UsbDevice_CompleteEnable @ 0x1400121A0 (UsbDevice_CompleteEnable.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1400123A0 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_ForwardDisableToHcd @ 0x1400129A0 (UsbDevice_ForwardDisableToHcd.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_PendEndpointsConfigureDueToControllerReset @ 0x140014410 (UsbDevice_PendEndpointsConfigureDueToControllerReset.c)
 *     _UcxControllerSetFailed @ 0x1400144D0 (_UcxControllerSetFailed.c)
 *     Ucx_EvtDriverUnload @ 0x1400158B0 (Ucx_EvtDriverUnload.c)
 *     RootHub_AddEndpoint @ 0x1400161F4 (RootHub_AddEndpoint.c)
 *     UsbDevice_PendDisableRequestDueToControllerReset @ 0x14001A780 (UsbDevice_PendDisableRequestDueToControllerReset.c)
 *     UsbDevice_PendResetRequestDueToControllerReset @ 0x14001A820 (UsbDevice_PendResetRequestDueToControllerReset.c)
 *     _UcxUsbDeviceRemoteWakeNotification @ 0x14001AB90 (_UcxUsbDeviceRemoteWakeNotification.c)
 *     Endpoint_Create_V2 @ 0x14001AE40 (Endpoint_Create_V2.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B180 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ResetNotificationTimer @ 0x14001B7F0 (Endpoint_ResetNotificationTimer.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x14001C960 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     _UcxControllerCreate @ 0x14001DD80 (_UcxControllerCreate.c)
 *     Usbd_BusQueryBusInformation @ 0x140020480 (Usbd_BusQueryBusInformation.c)
 *     StaticStreams_Create @ 0x14002089C (StaticStreams_Create.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x140021E70 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x140022340 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x14000D988
 * Reason: Hex-Rays returned no pseudocode for 0x14000D988
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000D988: mov     rax, rsp
 * 000000014000D98B: mov     [rax+8], rbx
 * 000000014000D98F: mov     [rax+10h], rbp
 * 000000014000D993: mov     [rax+18h], rsi
 * 000000014000D997: mov     [rax+20h], rdi
 * 000000014000D99B: push    r14
 * 000000014000D99D: sub     rsp, 40h
 * 000000014000D9A1: mov     ebp, r8d
 * 000000014000D9A4: mov     r14, rcx
 * 000000014000D9A7: mov     ebx, r8d
 * 000000014000D9AA: shr     rbx, 10h
 * 000000014000D9AE: movzx   esi, r9w
 * 000000014000D9B2: lea     r11d, [rbp-1]
 * 000000014000D9B6: movzx   edi, dl
 * 000000014000D9B9: mov     r10d, r11d
 * 000000014000D9BC: and     r11d, 1Fh
 * 000000014000D9C0: shr     r10, 5
 * 000000014000D9C4: lea     rax, [rbx+rbx*4]
 * 000000014000D9C8: and     r10d, 7FFh
 * 000000014000D9CF: lea     rax, [r10+rax*4]
 * 000000014000D9D3: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000D9DA: mov     eax, [r10+rax*4+2Ch]
 * 000000014000D9DF: bt      eax, r11d
 * 000000014000D9E3: jnb     short loc_14000DA2A
 * 000000014000D9E5: lea     rcx, [rbx+rbx*4]
 * 000000014000D9E9: add     rcx, rcx
 * 000000014000D9EC: cmp     [r10+rcx*8+29h], dil
 * 000000014000D9F1: jb      short loc_14000DA2A
 * 000000014000D9F3: and     [rsp+48h+var_18], 0
 * 000000014000D9F9: lea     rdx, [rsp+48h+arg_28]
 * 000000014000D9FE: mov     rax, cs:pfnWppTraceMessage
 * 000000014000DA05: mov     r9d, esi
 * 000000014000DA08: mov     r8, [rsp+48h+arg_20]
 * 000000014000DA0D: mov     rcx, [r10+rcx*8+18h]
 * 000000014000DA12: mov     [rsp+48h+var_20], 8
 * 000000014000DA1B: mov     [rsp+48h+var_28], rdx
 * 000000014000DA20: mov     edx, 2Bh ; '+'
 * 000000014000DA25: call    _guard_dispatch_icall
 * 000000014000DA2A: and     [rsp+48h+var_10], 0
 * 000000014000DA30: lea     rax, [rsp+48h+arg_28]
 * 000000014000DA35: mov     r9, [rsp+48h+arg_20]
 * 000000014000DA3A: mov     r8d, ebp
 * 000000014000DA3D: mov     [rsp+48h+var_18], 8
 * 000000014000DA46: mov     edx, edi
 * 000000014000DA48: mov     [rsp+48h+var_20], rax
 * 000000014000DA4D: mov     rcx, r14
 * 000000014000DA50: mov     word ptr [rsp+48h+var_28], si
 * 000000014000DA55: call    cs:__imp_WppAutoLogTrace
 * 000000014000DA5C: nop     dword ptr [rax+rax+00h]
 * 000000014000DA61: mov     rbx, [rsp+48h+arg_0]
 * 000000014000DA66: mov     rbp, [rsp+48h+arg_8]
 * 000000014000DA6B: mov     rsi, [rsp+48h+arg_10]
 * 000000014000DA70: mov     rdi, [rsp+48h+arg_18]
 * 000000014000DA75: add     rsp, 40h
 * 000000014000DA79: pop     r14
 * 000000014000DA7B: retn
 */
