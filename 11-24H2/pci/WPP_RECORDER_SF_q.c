/*
 * XREFs of WPP_RECORDER_SF_q @ 0x14000528C
 * Callers:
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciBus_CancelWWPassive @ 0x140004CA0 (PciBus_CancelWWPassive.c)
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x140008098 (ExpressBridgeTriggerLinkRetrain.c)
 *     PciDebugDumpHotPlugAction @ 0x1400118D8 (PciDebugDumpHotPlugAction.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x140018580 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDevice_SetPower @ 0x14001F600 (PciDevice_SetPower.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x14002F0C0 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 *     PciRcecAddDevice @ 0x14006428C (PciRcecAddDevice.c)
 *     PciRcecInitErrorReporting @ 0x140064594 (PciRcecInitErrorReporting.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciBuildRequirementsList @ 0x14007252C (PciBuildRequirementsList.c)
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 *     PciPreScanBus @ 0x140087A40 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_q @ 0x14000528C
 * Reason: Hex-Rays returned no pseudocode for 0x14000528C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000528C: mov     rax, rsp
 * 000000014000528F: mov     [rax+8], rbx
 * 0000000140005293: mov     [rax+10h], rbp
 * 0000000140005297: mov     [rax+18h], rsi
 * 000000014000529B: mov     [rax+20h], rdi
 * 000000014000529F: push    r14
 * 00000001400052A1: sub     rsp, 40h
 * 00000001400052A5: mov     ebp, r8d
 * 00000001400052A8: mov     r14, rcx
 * 00000001400052AB: mov     ebx, r8d
 * 00000001400052AE: shr     rbx, 10h
 * 00000001400052B2: movzx   esi, r9w
 * 00000001400052B6: lea     r11d, [rbp-1]
 * 00000001400052BA: movzx   edi, dl
 * 00000001400052BD: mov     r10d, r11d
 * 00000001400052C0: and     r11d, 1Fh
 * 00000001400052C4: shr     r10, 5
 * 00000001400052C8: lea     rax, [rbx+rbx*4]
 * 00000001400052CC: and     r10d, 7FFh
 * 00000001400052D3: lea     rax, [r10+rax*4]
 * 00000001400052D7: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001400052DE: mov     eax, [r10+rax*4+2Ch]
 * 00000001400052E3: bt      eax, r11d
 * 00000001400052E7: jb      short loc_14000533C
 * 00000001400052E9: and     [rsp+48h+var_10], 0
 * 00000001400052EF: lea     rax, [rsp+48h+arg_28]
 * 00000001400052F4: mov     r9, [rsp+48h+arg_20]
 * 00000001400052F9: mov     r8d, ebp
 * 00000001400052FC: mov     [rsp+48h+var_18], 8
 * 0000000140005305: mov     edx, edi
 * 0000000140005307: mov     [rsp+48h+var_20], rax
 * 000000014000530C: mov     rcx, r14
 * 000000014000530F: mov     word ptr [rsp+48h+var_28], si
 * 0000000140005314: call    cs:__imp_WppAutoLogTrace
 * 000000014000531B: nop     dword ptr [rax+rax+00h]
 * 0000000140005320: mov     rbx, [rsp+48h+arg_0]
 * 0000000140005325: mov     rbp, [rsp+48h+arg_8]
 * 000000014000532A: mov     rsi, [rsp+48h+arg_10]
 * 000000014000532F: mov     rdi, [rsp+48h+arg_18]
 * 0000000140005334: add     rsp, 40h
 * 0000000140005338: pop     r14
 * 000000014000533A: retn
 * 000000014000533C: lea     rcx, [rbx+rbx*4]
 * 0000000140005340: add     rcx, rcx
 * 0000000140005343: cmp     [r10+rcx*8+29h], dil
 * 0000000140005348: jb      short loc_1400052E9
 * 000000014000534A: and     [rsp+48h+var_18], 0
 * 0000000140005350: lea     rdx, [rsp+48h+arg_28]
 * 0000000140005355: mov     rax, cs:pfnWppTraceMessage
 * 000000014000535C: mov     r9d, esi
 * 000000014000535F: mov     r8, [rsp+48h+arg_20]
 * 0000000140005364: mov     rcx, [r10+rcx*8+18h]
 * 0000000140005369: mov     [rsp+48h+var_20], 8
 * 0000000140005372: mov     [rsp+48h+var_28], rdx
 * 0000000140005377: mov     edx, 2Bh ; '+'
 * 000000014000537C: call    _guard_dispatch_icall
 * 0000000140005381: jmp     loc_1400052E9
 */
