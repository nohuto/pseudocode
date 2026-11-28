/*
 * XREFs of WPP_RECORDER_SF_d @ 0x140003C34
 * Callers:
 *     PciBus_SendD0Unlocked @ 0x140002750 (PciBus_SendD0Unlocked.c)
 *     PciBus_SendDx @ 0x140002B14 (PciBus_SendDx.c)
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciDispatchPnpPower @ 0x140005FB0 (PciDispatchPnpPower.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciBusGetNextSlotNumber @ 0x14000FDC0 (PciBusGetNextSlotNumber.c)
 *     PciDebugDumpHotPlugAction @ 0x1400118D8 (PciDebugDumpHotPlugAction.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F0C0 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciSetMinRequestedLinkSpeed @ 0x14002F38C (PciSetMinRequestedLinkSpeed.c)
 *     PciRpDelayHandleAerInterrupt @ 0x140033924 (PciRpDelayHandleAerInterrupt.c)
 *     BusPowerUnregisterPep @ 0x140050920 (BusPowerUnregisterPep.c)
 *     PciThermalInterfacePassiveCoolingCallback @ 0x140065FF0 (PciThermalInterfacePassiveCoolingCallback.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1400671C8 (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     VmProxyAddPath @ 0x140068050 (VmProxyAddPath.c)
 *     VmProxyClearPath @ 0x14006825C (VmProxyClearPath.c)
 *     VmProxyRemovePath @ 0x140068704 (VmProxyRemovePath.c)
 *     VmProxyGetDeviceLocationString @ 0x14006B980 (VmProxyGetDeviceLocationString.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x140076A2C (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForLtr @ 0x140076D90 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x140076FFC (PciEvaluateDsmMethodForObff.c)
 *     VmProxyAddRemovePath @ 0x140082E5C (VmProxyAddRemovePath.c)
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 *     PciKsrInitialize @ 0x14008A9B0 (PciKsrInitialize.c)
 *     PciKsrRestorePersistentContext @ 0x14008AB14 (PciKsrRestorePersistentContext.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_d @ 0x140003C34
 * Reason: Hex-Rays returned no pseudocode for 0x140003C34
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140003C34: mov     rax, rsp
 * 0000000140003C37: mov     [rax+8], rbx
 * 0000000140003C3B: mov     [rax+10h], rbp
 * 0000000140003C3F: mov     [rax+18h], rsi
 * 0000000140003C43: mov     [rax+20h], rdi
 * 0000000140003C47: push    r14
 * 0000000140003C49: sub     rsp, 40h
 * 0000000140003C4D: mov     ebp, r8d
 * 0000000140003C50: mov     r14, rcx
 * 0000000140003C53: mov     ebx, r8d
 * 0000000140003C56: shr     rbx, 10h
 * 0000000140003C5A: movzx   esi, r9w
 * 0000000140003C5E: lea     r11d, [rbp-1]
 * 0000000140003C62: movzx   edi, dl
 * 0000000140003C65: mov     r10d, r11d
 * 0000000140003C68: and     r11d, 1Fh
 * 0000000140003C6C: shr     r10, 5
 * 0000000140003C70: lea     rax, [rbx+rbx*4]
 * 0000000140003C74: and     r10d, 7FFh
 * 0000000140003C7B: lea     rax, [r10+rax*4]
 * 0000000140003C7F: mov     r10, cs:WPP_GLOBAL_Control
 * 0000000140003C86: mov     eax, [r10+rax*4+2Ch]
 * 0000000140003C8B: bt      eax, r11d
 * 0000000140003C8F: jnb     short loc_140003CD6
 * 0000000140003C91: lea     rcx, [rbx+rbx*4]
 * 0000000140003C95: add     rcx, rcx
 * 0000000140003C98: cmp     [r10+rcx*8+29h], dil
 * 0000000140003C9D: jb      short loc_140003CD6
 * 0000000140003C9F: and     [rsp+48h+var_18], 0
 * 0000000140003CA5: lea     rdx, [rsp+48h+arg_28]
 * 0000000140003CAA: mov     rax, cs:pfnWppTraceMessage
 * 0000000140003CB1: mov     r9d, esi
 * 0000000140003CB4: mov     r8, [rsp+48h+arg_20]
 * 0000000140003CB9: mov     rcx, [r10+rcx*8+18h]
 * 0000000140003CBE: mov     [rsp+48h+var_20], 4
 * 0000000140003CC7: mov     [rsp+48h+var_28], rdx
 * 0000000140003CCC: mov     edx, 2Bh ; '+'
 * 0000000140003CD1: call    _guard_dispatch_icall
 * 0000000140003CD6: and     [rsp+48h+var_10], 0
 * 0000000140003CDC: lea     rax, [rsp+48h+arg_28]
 * 0000000140003CE1: mov     r9, [rsp+48h+arg_20]
 * 0000000140003CE6: mov     r8d, ebp
 * 0000000140003CE9: mov     [rsp+48h+var_18], 4
 * 0000000140003CF2: mov     edx, edi
 * 0000000140003CF4: mov     [rsp+48h+var_20], rax
 * 0000000140003CF9: mov     rcx, r14
 * 0000000140003CFC: mov     word ptr [rsp+48h+var_28], si
 * 0000000140003D01: call    cs:__imp_WppAutoLogTrace
 * 0000000140003D08: nop     dword ptr [rax+rax+00h]
 * 0000000140003D0D: mov     rbx, [rsp+48h+arg_0]
 * 0000000140003D12: mov     rbp, [rsp+48h+arg_8]
 * 0000000140003D17: mov     rsi, [rsp+48h+arg_10]
 * 0000000140003D1C: mov     rdi, [rsp+48h+arg_18]
 * 0000000140003D21: add     rsp, 40h
 * 0000000140003D25: pop     r14
 * 0000000140003D27: retn
 */
