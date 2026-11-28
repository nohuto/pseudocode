/*
 * XREFs of WPP_RECORDER_SF_d @ 0x140015D20
 * Callers:
 *     Controller_PurgeTransportChangeNotifications @ 0x14000126C (Controller_PurgeTransportChangeNotifications.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     Usbd_BusQueryBusTime @ 0x140008BA0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x140008F50 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x140009710 (RootHub_EvtControlTxHandler.c)
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x140009F64 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     _UcxEndpointCreate @ 0x14000B340 (_UcxEndpointCreate.c)
 *     _UcxUsbDeviceCreate @ 0x14000C480 (_UcxUsbDeviceCreate.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CAD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     DefaultEndpoint_Create @ 0x14000D140 (DefaultEndpoint_Create.c)
 *     Endpoint_Create @ 0x14000D320 (Endpoint_Create.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x14000D5F0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x14000EA40 (Controller_QueryUsbCapability.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x14000F830 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x14000F9E0 (UsbDevice_Create.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1400108EC (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxStaticStreamsCreate @ 0x140010A70 (_UcxStaticStreamsCreate.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1400124F0 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1400127B0 (Controller_EvtDefaultIoDeviceControl.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1400145F8 (Endpoint_StaticStreamsEnableUrb.c)
 *     DriverEntry @ 0x140014E20 (DriverEntry.c)
 *     RootHub_AddEndpoint @ 0x1400161F4 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1400166A8 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_EvtIoDeviceControl @ 0x140017020 (RootHub_EvtIoDeviceControl.c)
 *     RootHub_Pdo_EvtPrepareHardware @ 0x140017200 (RootHub_Pdo_EvtPrepareHardware.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x140017684 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     RootHub_StaticPdoSetup @ 0x140017F74 (RootHub_StaticPdoSetup.c)
 *     _UcxRootHubCreate @ 0x140019390 (_UcxRootHubCreate.c)
 *     Endpoint_Create_V2 @ 0x14001AE40 (Endpoint_Create_V2.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001B994 (Endpoint_StaticStreamsDisableUrb.c)
 *     Controller_EnableForwardProgress @ 0x14001BDC0 (Controller_EnableForwardProgress.c)
 *     Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl @ 0x14001C270 (Controller_EvtTransportCharacteristicsChangeRegistrationIoDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x14001C4E8 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x14001CA9C (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_SetIdStrings @ 0x14001CE54 (Controller_SetIdStrings.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x14001D1E0 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     _UcxControllerCreate @ 0x14001DD80 (_UcxControllerCreate.c)
 *     StaticStreams_Create @ 0x14002089C (StaticStreams_Create.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x140020E6C (USBPORTStyle_UsbFdoUserIoctl.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x140021338 (USBPORTStyle_UserGetBusStatistics0.c)
 *     Wmi_Create @ 0x14002325C (Wmi_Create.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x140015D20
 * Reason: Hex-Rays returned no pseudocode for 0x140015D20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015D20: mov     rax, rsp
 * 0000000140015D23: mov     [rax+8], rbx
 * 0000000140015D27: mov     [rax+10h], rbp
 * 0000000140015D2B: mov     [rax+18h], rsi
 * 0000000140015D2F: mov     [rax+20h], rdi
 * 0000000140015D33: push    r14
 * 0000000140015D35: sub     rsp, 40h
 * 0000000140015D39: mov     ebp, r8d
 * 0000000140015D3C: mov     r14, rcx
 * 0000000140015D3F: mov     ebx, r8d
 * 0000000140015D42: shr     rbx, 10h
 * 0000000140015D46: movzx   esi, r9w
 * 0000000140015D4A: lea     r11d, [rbp-1]
 * 0000000140015D4E: movzx   edi, dl
 * 0000000140015D51: mov     r10d, r11d
 * 0000000140015D54: and     r11d, 1Fh
 * 0000000140015D58: shr     r10, 5
 * 0000000140015D5C: lea     rax, [rbx+rbx*4]
 * 0000000140015D60: and     r10d, 7FFh
 * 0000000140015D67: lea     rax, [r10+rax*4]
 * 0000000140015D6B: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140015D72: mov     eax, [r10+rax*4+2Ch]
 * 0000000140015D77: bt      eax, r11d
 * 0000000140015D7B: jnb     short loc_140015DC2
 * 0000000140015D7D: lea     rcx, [rbx+rbx*4]
 * 0000000140015D81: add     rcx, rcx
 * 0000000140015D84: cmp     [r10+rcx*8+29h], dil
 * 0000000140015D89: jb      short loc_140015DC2
 * 0000000140015D8B: and     [rsp+48h+var_18], 0
 * 0000000140015D91: lea     rdx, [rsp+48h+arg_28]
 * 0000000140015D96: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015D9D: mov     r9d, esi
 * 0000000140015DA0: mov     r8, [rsp+48h+arg_20]
 * 0000000140015DA5: mov     rcx, [r10+rcx*8+18h]
 * 0000000140015DAA: mov     [rsp+48h+var_20], 4
 * 0000000140015DB3: mov     [rsp+48h+var_28], rdx
 * 0000000140015DB8: mov     edx, 2Bh ; '+'
 * 0000000140015DBD: call    _guard_dispatch_icall
 * 0000000140015DC2: and     [rsp+48h+var_10], 0
 * 0000000140015DC8: lea     rax, [rsp+48h+arg_28]
 * 0000000140015DCD: mov     r9, [rsp+48h+arg_20]
 * 0000000140015DD2: mov     r8d, ebp
 * 0000000140015DD5: mov     [rsp+48h+var_18], 4
 * 0000000140015DDE: mov     edx, edi
 * 0000000140015DE0: mov     [rsp+48h+var_20], rax
 * 0000000140015DE5: mov     rcx, r14
 * 0000000140015DE8: mov     word ptr [rsp+48h+var_28], si
 * 0000000140015DED: call    cs:__imp_WppAutoLogTrace
 * 0000000140015DF4: nop     dword ptr [rax+rax+00h]
 * 0000000140015DF9: mov     rbx, [rsp+48h+arg_0]
 * 0000000140015DFE: mov     rbp, [rsp+48h+arg_8]
 * 0000000140015E03: mov     rsi, [rsp+48h+arg_10]
 * 0000000140015E08: mov     rdi, [rsp+48h+arg_18]
 * 0000000140015E0D: add     rsp, 40h
 * 0000000140015E11: pop     r14
 * 0000000140015E13: retn
 */
