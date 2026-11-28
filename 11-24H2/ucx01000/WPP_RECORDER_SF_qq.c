/*
 * XREFs of WPP_RECORDER_SF_qq @ 0x14000C9A4
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_PrepareForControllerResetCallback @ 0x14000C380 (UsbDevice_PrepareForControllerResetCallback.c)
 *     _UcxUsbDeviceCreate @ 0x14000C480 (_UcxUsbDeviceCreate.c)
 *     RootHub_EvtUSBDInterfaceRequest @ 0x14000CAD0 (RootHub_EvtUSBDInterfaceRequest.c)
 *     Controller_Address0OwnershipRelease @ 0x14000F3E0 (Controller_Address0OwnershipRelease.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x14000F830 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x140010ED0 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Xrb_SelectInterfaceWithEndpointOffloadAllocate @ 0x140011270 (Xrb_SelectInterfaceWithEndpointOffloadAllocate.c)
 *     RootHub_AddEndpoint @ 0x1400161F4 (RootHub_AddEndpoint.c)
 *     RootHub_AddUsbDeviceContext @ 0x1400166A8 (RootHub_AddUsbDeviceContext.c)
 *     UsbDevice_EnableForwardProgress @ 0x14001A124 (UsbDevice_EnableForwardProgress.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B2A0 (Endpoint_ProcessResetNotificationRequest.c)
 *     _UcxControllerCreate @ 0x14001DD70 (_UcxControllerCreate.c)
 *     Xrb_SelectConfigAllocateAndBuild @ 0x140021E60 (Xrb_SelectConfigAllocateAndBuild.c)
 *     Xrb_SelectInterfaceAllocateAndBuild @ 0x140022330 (Xrb_SelectInterfaceAllocateAndBuild.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_qq @ 0x14000C9A4
 * Reason: Hex-Rays returned no pseudocode for 0x14000C9A4
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000C9A4: mov     [rsp+arg_0], rbx
 * 000000014000C9A9: mov     [rsp+arg_8], rbp
 * 000000014000C9AE: mov     [rsp+arg_10], rsi
 * 000000014000C9B3: push    rdi
 * 000000014000C9B4: push    r14
 * 000000014000C9B6: push    r15
 * 000000014000C9B8: sub     rsp, 50h
 * 000000014000C9BC: mov     ebp, r8d
 * 000000014000C9BF: mov     r14, rcx
 * 000000014000C9C2: mov     ebx, r8d
 * 000000014000C9C5: mov     r15d, 8
 * 000000014000C9CB: shr     rbx, 10h
 * 000000014000C9CF: movzx   esi, r9w
 * 000000014000C9D3: lea     r11d, [rbp-1]
 * 000000014000C9D7: movzx   edi, dl
 * 000000014000C9DA: mov     r10d, r11d
 * 000000014000C9DD: and     r11d, 1Fh
 * 000000014000C9E1: shr     r10, 5
 * 000000014000C9E5: lea     rax, [rbx+rbx*4]
 * 000000014000C9E9: and     r10d, 7FFh
 * 000000014000C9F0: lea     rax, [r10+rax*4]
 * 000000014000C9F4: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014000C9FB: mov     eax, [r10+rax*4+2Ch]
 * 000000014000CA00: bt      eax, r11d
 * 000000014000CA04: jnb     short loc_14000CA5E
 * 000000014000CA06: lea     rcx, [rbx+rbx*4]
 * 000000014000CA0A: add     rcx, rcx
 * 000000014000CA0D: cmp     [r10+rcx*8+29h], dil
 * 000000014000CA12: jb      short loc_14000CA5E
 * 000000014000CA14: and     [rsp+68h+var_28], 0
 * 000000014000CA1A: lea     rdx, [rsp+68h+arg_30]
 * 000000014000CA22: mov     rax, cs:pfnWppTraceMessage
 * 000000014000CA29: mov     r9d, esi
 * 000000014000CA2C: mov     r8, [rsp+68h+arg_20]
 * 000000014000CA34: mov     rcx, [r10+rcx*8+18h]
 * 000000014000CA39: mov     [rsp+68h+var_30], r15
 * 000000014000CA3E: mov     [rsp+68h+var_38], rdx
 * 000000014000CA43: lea     rdx, [rsp+68h+arg_28]
 * 000000014000CA4B: mov     [rsp+68h+var_40], r15
 * 000000014000CA50: mov     [rsp+68h+var_48], rdx
 * 000000014000CA55: lea     edx, [r15+23h]
 * 000000014000CA59: call    _guard_dispatch_icall
 * 000000014000CA5E: and     [rsp+68h+var_20], 0
 * 000000014000CA64: lea     rax, [rsp+68h+arg_30]
 * 000000014000CA6C: mov     r9, [rsp+68h+arg_20]
 * 000000014000CA74: mov     r8d, ebp
 * 000000014000CA77: mov     [rsp+68h+var_28], r15
 * 000000014000CA7C: mov     edx, edi
 * 000000014000CA7E: mov     [rsp+68h+var_30], rax
 * 000000014000CA83: mov     rcx, r14
 * 000000014000CA86: lea     rax, [rsp+68h+arg_28]
 * 000000014000CA8E: mov     [rsp+68h+var_38], r15
 * 000000014000CA93: mov     [rsp+68h+var_40], rax
 * 000000014000CA98: mov     word ptr [rsp+68h+var_48], si
 * 000000014000CA9D: call    cs:__imp_WppAutoLogTrace
 * 000000014000CAA4: nop     dword ptr [rax+rax+00h]
 * 000000014000CAA9: lea     r11, [rsp+68h+var_18]
 * 000000014000CAAE: mov     rbx, [r11+20h]
 * 000000014000CAB2: mov     rbp, [r11+28h]
 * 000000014000CAB6: mov     rsi, [r11+30h]
 * 000000014000CABA: mov     rsp, r11
 * 000000014000CABD: pop     r15
 * 000000014000CABF: pop     r14
 * 000000014000CAC1: pop     rdi
 * 000000014000CAC2: retn
 */
