/*
 * XREFs of WPP_RECORDER_SF_ @ 0x1400145DC
 * Callers:
 *     PciDispatchPnpPower @ 0x140005FB0 (PciDispatchPnpPower.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     PciDebugDumpHotPlugAction @ 0x1400118D8 (PciDebugDumpHotPlugAction.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 *     PciSecondaryBusReset @ 0x14005B260 (PciSecondaryBusReset.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x140066DE4 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x140066F6C (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x140067418 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x140077278 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     ExpressInitializeObffValue @ 0x14008064C (ExpressInitializeObffValue.c)
 *     PciPreScanBus @ 0x140087A40 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x1400145DC
 * Reason: Hex-Rays returned no pseudocode for 0x1400145DC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001400145DC: mov     rax, rsp
 * 00000001400145DF: mov     [rax+8], rbx
 * 00000001400145E3: mov     [rax+10h], rbp
 * 00000001400145E7: mov     [rax+18h], rsi
 * 00000001400145EB: mov     [rax+20h], rdi
 * 00000001400145EF: push    r14
 * 00000001400145F1: sub     rsp, 30h
 * 00000001400145F5: mov     ebp, r8d
 * 00000001400145F8: mov     r14, rcx
 * 00000001400145FB: mov     ebx, r8d
 * 00000001400145FE: shr     rbx, 10h
 * 0000000140014602: movzx   esi, r9w
 * 0000000140014606: lea     r11d, [rbp-1]
 * 000000014001460A: movzx   edi, dl
 * 000000014001460D: mov     r10d, r11d
 * 0000000140014610: and     r11d, 1Fh
 * 0000000140014614: shr     r10, 5
 * 0000000140014618: lea     rax, [rbx+rbx*4]
 * 000000014001461C: and     r10d, 7FFh
 * 0000000140014623: lea     rax, [r10+rax*4]
 * 0000000140014627: mov     r10, cs:WPP_GLOBAL_Control
 * 000000014001462E: mov     eax, [r10+rax*4+2Ch]
 * 0000000140014633: bt      eax, r11d
 * 0000000140014637: jb      short loc_140014679
 * 0000000140014639: and     [rsp+38h+var_10], 0
 * 000000014001463F: mov     r8d, ebp
 * 0000000140014642: mov     r9, [rsp+38h+arg_20]
 * 0000000140014647: mov     edx, edi
 * 0000000140014649: mov     rcx, r14
 * 000000014001464C: mov     word ptr [rsp+38h+var_18], si
 * 0000000140014651: call    cs:__imp_WppAutoLogTrace
 * 0000000140014658: nop     dword ptr [rax+rax+00h]
 * 000000014001465D: mov     rbx, [rsp+38h+arg_0]
 * 0000000140014662: mov     rbp, [rsp+38h+arg_8]
 * 0000000140014667: mov     rsi, [rsp+38h+arg_10]
 * 000000014001466C: mov     rdi, [rsp+38h+arg_18]
 * 0000000140014671: add     rsp, 30h
 * 0000000140014675: pop     r14
 * 0000000140014677: retn
 * 0000000140014679: lea     rcx, [rbx+rbx*4]
 * 000000014001467D: add     rcx, rcx
 * 0000000140014680: cmp     [r10+rcx*8+29h], dil
 * 0000000140014685: jb      short loc_140014639
 * 0000000140014687: mov     rax, cs:pfnWppTraceMessage
 * 000000014001468E: mov     r9d, esi
 * 0000000140014691: and     [rsp+38h+var_18], 0
 * 0000000140014697: mov     edx, 2Bh ; '+'
 * 000000014001469C: mov     r8, [rsp+38h+arg_20]
 * 00000001400146A1: mov     rcx, [r10+rcx*8+18h]
 * 00000001400146A6: call    _guard_dispatch_icall
 * 00000001400146AB: jmp     short loc_140014639
 */
