/*
 * XREFs of WPP_RECORDER_SF_ @ 0x14000576C
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     DispatchPdoWaitWake @ 0x140003358 (DispatchPdoWaitWake.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x14000424C (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     DispatchPdoSetPower @ 0x140004624 (DispatchPdoSetPower.c)
 *     StartIdleTimer @ 0x14000556C (StartIdleTimer.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     PretendToSubmitParentIdleIrp @ 0x140006B18 (PretendToSubmitParentIdleIrp.c)
 *     AllocateWorker @ 0x140006DFC (AllocateWorker.c)
 *     CheckParentIdleDpc @ 0x140007000 (CheckParentIdleDpc.c)
 *     UsbcDecrementPendingCount @ 0x140007570 (UsbcDecrementPendingCount.c)
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1400095C8 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchFdoDeviceControl @ 0x140009C08 (DispatchFdoDeviceControl.c)
 *     ParentResetOrCyclePort @ 0x14000A420 (ParentResetOrCyclePort.c)
 *     BuildSelectConfigUrb @ 0x14000C814 (BuildSelectConfigUrb.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x14000D7B4 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x14000DA90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x14000E7A8 (ValidateAndPopulateEndpointPriorities.c)
 *     SubmitParentIdleIrp @ 0x14000F740 (SubmitParentIdleIrp.c)
 *     GetControllerSuffix @ 0x1400101E4 (GetControllerSuffix.c)
 *     GetInterfaceList @ 0x1400109C8 (GetInterfaceList.c)
 *     GetFunctionMsOs20VendorRevision @ 0x140010CB4 (GetFunctionMsOs20VendorRevision.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011388 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetChannelDescForInterface @ 0x140013700 (GetChannelDescForInterface.c)
 *     GetMediaSerialNumber @ 0x140013864 (GetMediaSerialNumber.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025E24 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140026190 (GetMsOs20DescriptorSet.c)
 *     ParentFindOriginalConfiguration @ 0x1400264D8 (ParentFindOriginalConfiguration.c)
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 *     GetParentFdoCapabilities @ 0x140027650 (GetParentFdoCapabilities.c)
 *     ParentSelectConfiguration @ 0x1400279CC (ParentSelectConfiguration.c)
 *     StopIdleTimer @ 0x14002800C (StopIdleTimer.c)
 *     QueryParentDeviceRelations @ 0x1400288E0 (QueryParentDeviceRelations.c)
 *     CreateFunctionList @ 0x140028B74 (CreateFunctionList.c)
 *     InvokeDeviceClassCallback @ 0x140028CB0 (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x140029508 (LegacyGroupInterfaces.c)
 *     FreeParentFDOResources @ 0x140029940 (FreeParentFDOResources.c)
 *     USBC_AddDevice @ 0x14002A1D0 (USBC_AddDevice.c)
 *     GetDeviceText @ 0x14002AC74 (GetDeviceText.c)
 *     PdoGetStringDescriptor @ 0x14002B1F0 (PdoGetStringDescriptor.c)
 *     AppendInterfaceNumber @ 0x14002B738 (AppendInterfaceNumber.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEDC (GetFunctionMsOs20CompatibleIDs.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D4EC (AllocateResourcesForFunctionSuspend.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 */

/*
 * Hex-Rays decompilation failed for WPP_RECORDER_SF_ @ 0x14000576C
 * Reason: Hex-Rays returned no pseudocode for 0x14000576C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000014000576C: mov     rax, rsp
 * 000000014000576F: mov     [rax+8], rbx
 * 0000000140005773: mov     [rax+10h], rbp
 * 0000000140005777: mov     [rax+18h], rsi
 * 000000014000577B: mov     [rax+20h], rdi
 * 000000014000577F: push    r14
 * 0000000140005781: sub     rsp, 30h
 * 0000000140005785: mov     ebp, r8d
 * 0000000140005788: mov     r14, rcx
 * 000000014000578B: mov     ebx, r8d
 * 000000014000578E: shr     rbx, 10h
 * 0000000140005792: movzx   esi, r9w
 * 0000000140005796: lea     r11d, [rbp-1]
 * 000000014000579A: movzx   edi, dl
 * 000000014000579D: mov     r10d, r11d
 * 00000001400057A0: and     r11d, 1Fh
 * 00000001400057A4: shr     r10, 5
 * 00000001400057A8: lea     rax, [rbx+rbx*4]
 * 00000001400057AC: and     r10d, 7FFh
 * 00000001400057B3: lea     rax, [r10+rax*4]
 * 00000001400057B7: mov     r10, cs:WPP_GLOBAL_Control
 * 00000001400057BE: mov     eax, [r10+rax*4+2Ch]
 * 00000001400057C3: bt      eax, r11d
 * 00000001400057C7: jb      short loc_140005809
 * 00000001400057C9: and     [rsp+38h+var_10], 0
 * 00000001400057CF: mov     r8d, ebp
 * 00000001400057D2: mov     r9, [rsp+38h+arg_20]
 * 00000001400057D7: mov     edx, edi
 * 00000001400057D9: mov     rcx, r14
 * 00000001400057DC: mov     word ptr [rsp+38h+var_18], si
 * 00000001400057E1: call    cs:__imp_WppAutoLogTrace
 * 00000001400057E8: nop     dword ptr [rax+rax+00h]
 * 00000001400057ED: mov     rbx, [rsp+38h+arg_0]
 * 00000001400057F2: mov     rbp, [rsp+38h+arg_8]
 * 00000001400057F7: mov     rsi, [rsp+38h+arg_10]
 * 00000001400057FC: mov     rdi, [rsp+38h+arg_18]
 * 0000000140005801: add     rsp, 30h
 * 0000000140005805: pop     r14
 * 0000000140005807: retn
 * 0000000140005809: lea     rcx, [rbx+rbx*4]
 * 000000014000580D: add     rcx, rcx
 * 0000000140005810: cmp     [r10+rcx*8+29h], dil
 * 0000000140005815: jb      short loc_1400057C9
 * 0000000140005817: mov     rax, cs:pfnWppTraceMessage
 * 000000014000581E: mov     r9d, esi
 * 0000000140005821: and     [rsp+38h+var_18], 0
 * 0000000140005827: mov     edx, 2Bh ; '+'
 * 000000014000582C: mov     r8, [rsp+38h+arg_20]
 * 0000000140005831: mov     rcx, [r10+rcx*8+18h]
 * 0000000140005836: call    _guard_dispatch_icall
 * 000000014000583B: jmp     short loc_1400057C9
 */
