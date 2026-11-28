/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768
 * Callers:
 *     HidpSetMaxReportSize @ 0x180001444 (HidpSetMaxReportSize.c)
 *     HidpGetDeviceFlags @ 0x180002928 (HidpGetDeviceFlags.c)
 *     HidpFdoPowerCompletion @ 0x180002ED0 (HidpFdoPowerCompletion.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x18000B414 (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x18000B530 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoCompletePoFxPowerRequired @ 0x18000B6C4 (HidpFdoCompletePoFxPowerRequired.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x18000B9D0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoPower @ 0x1800135CC (HidpFdoPower.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001663C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180017378 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoCompletePoFxPowerNotRequired @ 0x180017714 (HidpFdoCompletePoFxPowerNotRequired.c)
 *     HidpFdoSendIdleIrp @ 0x180017DA4 (HidpFdoSendIdleIrp.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018270 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x180018958 (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoSendD0Irp @ 0x180018A64 (HidpFdoSendD0Irp.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x180027028 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpAllocatePingPongIrps @ 0x180037B58 (HidpAllocatePingPongIrps.c)
 *     HidpFdoAllocCollectionResources @ 0x18003B4C0 (HidpFdoAllocCollectionResources.c)
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768
 * Reason: Hex-Rays returned no pseudocode for 0x18000B768
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018000B768: mov     [rsp+arg_0], rbx
 * 000000018000B76D: mov     [rsp+arg_8], rsi
 * 000000018000B772: push    rdi
 * 000000018000B773: sub     rsp, 40h
 * 000000018000B777: movzx   ebx, [rsp+48h+arg_30]
 * 000000018000B77F: mov     rsi, r9
 * 000000018000B782: mov     dil, r8b
 * 000000018000B785: test    dl, dl
 * 000000018000B787: jnz     short loc_18000B7E1
 * 000000018000B789: test    dil, dil
 * 000000018000B78C: jz      short loc_18000B7D0
 * 000000018000B78E: and     [rsp+48h+var_10], 0
 * 000000018000B794: lea     rax, [rsp+48h+arg_40]
 * 000000018000B79C: mov     r9, [rsp+48h+arg_38]
 * 000000018000B7A4: mov     rcx, rsi
 * 000000018000B7A7: mov     r8d, [rsp+48h+arg_28]
 * 000000018000B7AC: movzx   edx, [rsp+48h+arg_20]
 * 000000018000B7B1: mov     [rsp+48h+var_18], 8
 * 000000018000B7BA: mov     [rsp+48h+var_20], rax
 * 000000018000B7BF: mov     word ptr [rsp+48h+var_28], bx
 * 000000018000B7C4: call    cs:__imp_WppAutoLogTrace
 * 000000018000B7CB: nop     dword ptr [rax+rax+00h]
 * 000000018000B7D0: mov     rbx, [rsp+48h+arg_0]
 * 000000018000B7D5: mov     rsi, [rsp+48h+arg_8]
 * 000000018000B7DA: add     rsp, 40h
 * 000000018000B7DE: pop     rdi
 * 000000018000B7DF: retn
 * 000000018000B7E1: and     [rsp+48h+var_18], 0
 * 000000018000B7E7: lea     rdx, [rsp+48h+arg_40]
 * 000000018000B7EF: mov     rax, cs:pfnWppTraceMessage
 * 000000018000B7F6: mov     r9d, ebx
 * 000000018000B7F9: mov     r8, [rsp+48h+arg_38]
 * 000000018000B801: mov     [rsp+48h+var_20], 8
 * 000000018000B80A: mov     [rsp+48h+var_28], rdx
 * 000000018000B80F: mov     edx, 2Bh ; '+'
 * 000000018000B814: call    _guard_dispatch_icall
 * 000000018000B819: jmp     loc_18000B789
 */
