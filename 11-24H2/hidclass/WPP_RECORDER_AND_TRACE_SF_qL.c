/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C
 * Callers:
 *     HidpGetDeviceFlags @ 0x180002928 (HidpGetDeviceFlags.c)
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 *     HidpFdoSendIdleIrpWorker @ 0x18000ABB0 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x18000B2F0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HIDSM_AddEvent @ 0x18000C0C0 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoPoFxUpdateIdleTimeout @ 0x180010174 (HidpFdoPoFxUpdateIdleTimeout.c)
 *     HidpFdoPower @ 0x1800135CC (HidpFdoPower.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1800156FC (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x18001663C (HidpFdoShouldDeviceBeArmedForWakeForSx.c)
 *     HidpFdoSendWaitWakeIrp @ 0x180016B1C (HidpFdoSendWaitWakeIrp.c)
 *     HidpFdoRegisterWithPoFx @ 0x180018058 (HidpFdoRegisterWithPoFx.c)
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018320 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x1800186E0 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoInitializeDevice @ 0x180018D0C (HidpFdoInitializeDevice.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     AllCollectionPDOsInitialized @ 0x18001CE28 (AllCollectionPDOsInitialized.c)
 *     AllCollectionPDOsRemoved @ 0x18001D7E4 (AllCollectionPDOsRemoved.c)
 *     ReadPolledDevice @ 0x18001E9F0 (ReadPolledDevice.c)
 *     GetHidReportDescriptor @ 0x180037418 (GetHidReportDescriptor.c)
 *     HidpFdoGetDeviceProperty @ 0x180037794 (HidpFdoGetDeviceProperty.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x180037C6C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x180037FA8 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 *     LogParserError @ 0x1800399C0 (LogParserError.c)
 *     SetPnpFailureDescription @ 0x18003A5B0 (SetPnpFailureDescription.c)
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 *     HidpFdoAllocCollectionResources @ 0x18003B4C0 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoAllocDeviceResources @ 0x18003C764 (HidpFdoAllocDeviceResources.c)
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 *     HidpFdoGetDevicePropertyData @ 0x18003E8B4 (HidpFdoGetDevicePropertyData.c)
 *     HidpGetSessionSecurityState @ 0x1800405F0 (HidpGetSessionSecurityState.c)
 *     HidpGetIoctlSupportabilities @ 0x1800410D8 (HidpGetIoctlSupportabilities.c)
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 *     HidpFdoInitializeCollection @ 0x1800426E0 (HidpFdoInitializeCollection.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x180042890 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x180043330 (HidpFdoAllocateIfrRecorderLogs.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C
 * Reason: Hex-Rays returned no pseudocode for 0x18001023C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018001023C: mov     r11, rsp
 * 000000018001023F: mov     [r11+8], rbx
 * 0000000180010243: mov     [r11+10h], rsi
 * 0000000180010247: push    rdi
 * 0000000180010248: sub     rsp, 50h
 * 000000018001024C: movzx   ebx, [rsp+58h+arg_30]
 * 0000000180010254: mov     rsi, r9
 * 0000000180010257: mov     dil, r8b
 * 000000018001025A: test    dl, dl
 * 000000018001025C: jz      short loc_18001029F
 * 000000018001025E: and     qword ptr [r11-18h], 0
 * 0000000180010263: lea     rdx, [r11+50h]
 * 0000000180010267: mov     rax, cs:pfnWppTraceMessage
 * 000000018001026E: mov     r9d, ebx
 * 0000000180010271: mov     r8, [rsp+58h+arg_38]
 * 0000000180010279: mov     qword ptr [r11-20h], 4
 * 0000000180010281: mov     [r11-28h], rdx
 * 0000000180010285: lea     rdx, [r11+48h]
 * 0000000180010289: mov     qword ptr [r11-30h], 8
 * 0000000180010291: mov     [r11-38h], rdx
 * 0000000180010295: mov     edx, 2Bh ; '+'
 * 000000018001029A: call    _guard_dispatch_icall
 * 000000018001029F: test    dil, dil
 * 00000001800102A2: jz      short loc_180010302
 * 00000001800102A4: and     [rsp+58h+var_10], 0
 * 00000001800102AA: lea     rax, [rsp+58h+arg_48]
 * 00000001800102B2: mov     r9, [rsp+58h+arg_38]
 * 00000001800102BA: mov     rcx, rsi
 * 00000001800102BD: mov     r8d, [rsp+58h+arg_28]
 * 00000001800102C5: movzx   edx, [rsp+58h+arg_20]
 * 00000001800102CD: mov     [rsp+58h+var_18], 4
 * 00000001800102D6: mov     [rsp+58h+var_20], rax
 * 00000001800102DB: lea     rax, [rsp+58h+arg_40]
 * 00000001800102E3: mov     [rsp+58h+var_28], 8
 * 00000001800102EC: mov     [rsp+58h+var_30], rax
 * 00000001800102F1: mov     [rsp+58h+var_38], bx
 * 00000001800102F6: call    cs:__imp_WppAutoLogTrace
 * 00000001800102FD: nop     dword ptr [rax+rax+00h]
 * 0000000180010302: mov     rbx, [rsp+58h+arg_0]
 * 0000000180010307: mov     rsi, [rsp+58h+arg_8]
 * 000000018001030C: add     rsp, 50h
 * 0000000180010310: pop     rdi
 * 0000000180010311: retn
 */
