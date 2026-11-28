/*
 * XREFs of WPP_RECORDER_SF_ @ 0x140015A8C
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x140008BA0 (Usbd_BusQueryBusTime.c)
 *     RootHub_EvtInterruptTxHandler @ 0x14000A670 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_PortChanged @ 0x14000AAEC (RootHub_PortChanged.c)
 *     Controller_ForwardProgressWorkItemAllocate @ 0x14000BDB4 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _UcxStaticStreamsSetStreamInfo @ 0x14000DBF0 (_UcxStaticStreamsSetStreamInfo.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_QueryUsbCapability @ 0x14000EA40 (Controller_QueryUsbCapability.c)
 *     UsbDevice_Create @ 0x14000F9E0 (UsbDevice_Create.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x140011C88 (UsbDevice_UnregisterCompositeDevice.c)
 *     RootHub_Pdo_GetLocationString @ 0x1400122B0 (RootHub_Pdo_GetLocationString.c)
 *     Controller_AreSuperspeedStreamsSupported @ 0x1400123A0 (Controller_AreSuperspeedStreamsSupported.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x140012E38 (UsbDevice_RegisterCompositeDevice.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x140013AE0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1400145F8 (Endpoint_StaticStreamsEnableUrb.c)
 *     DriverEntry @ 0x140014E20 (DriverEntry.c)
 *     Ucx_ClassBindClient @ 0x140015620 (Ucx_ClassBindClient.c)
 *     Ucx_ClassDeinitialize @ 0x140015770 (Ucx_ClassDeinitialize.c)
 *     Ucx_ClassInitialize @ 0x1400157C0 (Ucx_ClassInitialize.c)
 *     Ucx_ClassUnbindClient @ 0x140015820 (Ucx_ClassUnbindClient.c)
 *     RootHub_StaticPdoSetup @ 0x140017F64 (RootHub_StaticPdoSetup.c)
 *     Endpoint_Create_V2 @ 0x14001AE30 (Endpoint_Create_V2.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001B984 (Endpoint_StaticStreamsDisableUrb.c)
 *     Controller_FreeDumpData @ 0x14001C368 (Controller_FreeDumpData.c)
 *     Controller_GetDumpData @ 0x14001C3FC (Controller_GetDumpData.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x14001C950 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Controller_SetIdStrings @ 0x14001CE44 (Controller_SetIdStrings.c)
 *     _UcxControllerCreate @ 0x14001DD70 (_UcxControllerCreate.c)
 *     _UcxControllerSetIdStrings @ 0x14001F3E0 (_UcxControllerSetIdStrings.c)
 *     Usbd_BusQueryBusInformation @ 0x140020470 (Usbd_BusQueryBusInformation.c)
 *     Usbd_BusQueryBusTimeEx @ 0x1400206E0 (Usbd_BusQueryBusTimeEx.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x140021E60 (Xrb_SelectConfigAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x140015A8C
 * Reason: Hex-Rays returned no pseudocode for 0x140015A8C
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140015A8C: mov     rax, rsp
 * 0000000140015A8F: mov     [rax+8], rbx
 * 0000000140015A93: mov     [rax+10h], rbp
 * 0000000140015A97: mov     [rax+18h], rsi
 * 0000000140015A9B: mov     [rax+20h], rdi
 * 0000000140015A9F: push    r14
 * 0000000140015AA1: sub     rsp, 30h
 * 0000000140015AA5: mov     ebp, r8d
 * 0000000140015AA8: mov     r14, rcx
 * 0000000140015AAB: mov     ebx, r8d
 * 0000000140015AAE: shr     rbx, 10h
 * 0000000140015AB2: movzx   esi, r9w
 * 0000000140015AB6: lea     r11d, [rbp-1]
 * 0000000140015ABA: movzx   edi, dl
 * 0000000140015ABD: mov     r10d, r11d
 * 0000000140015AC0: and     r11d, 1Fh
 * 0000000140015AC4: shr     r10, 5
 * 0000000140015AC8: lea     rax, [rbx+rbx*4]
 * 0000000140015ACC: and     r10d, 7FFh
 * 0000000140015AD3: lea     rax, [r10+rax*4]
 * 0000000140015AD7: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140015ADE: mov     eax, [r10+rax*4+2Ch]
 * 0000000140015AE3: bt      eax, r11d
 * 0000000140015AE7: jnb     short loc_140015B1B
 * 0000000140015AE9: lea     rcx, [rbx+rbx*4]
 * 0000000140015AED: add     rcx, rcx
 * 0000000140015AF0: cmp     [r10+rcx*8+29h], dil
 * 0000000140015AF5: jb      short loc_140015B1B
 * 0000000140015AF7: mov     rax, cs:pfnWppTraceMessage
 * 0000000140015AFE: mov     r9d, esi
 * 0000000140015B01: and     [rsp+38h+var_18], 0
 * 0000000140015B07: mov     edx, 2Bh ; '+'
 * 0000000140015B0C: mov     r8, [rsp+38h+arg_20]
 * 0000000140015B11: mov     rcx, [r10+rcx*8+18h]
 * 0000000140015B16: call    _guard_dispatch_icall
 * 0000000140015B1B: and     [rsp+38h+var_10], 0
 * 0000000140015B21: mov     r8d, ebp
 * 0000000140015B24: mov     r9, [rsp+38h+arg_20]
 * 0000000140015B29: mov     edx, edi
 * 0000000140015B2B: mov     rcx, r14
 * 0000000140015B2E: mov     word ptr [rsp+38h+var_18], si
 * 0000000140015B33: call    cs:__imp_WppAutoLogTrace
 * 0000000140015B3A: nop     dword ptr [rax+rax+00h]
 * 0000000140015B3F: mov     rbx, [rsp+38h+arg_0]
 * 0000000140015B44: mov     rbp, [rsp+38h+arg_8]
 * 0000000140015B49: mov     rsi, [rsp+38h+arg_10]
 * 0000000140015B4E: mov     rdi, [rsp+38h+arg_18]
 * 0000000140015B53: add     rsp, 30h
 * 0000000140015B57: pop     r14
 * 0000000140015B59: retn
 */
