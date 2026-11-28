/*
 * XREFs of ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140031D20
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400761C0 (-WLGeneric_TimeoutHandler_Locked_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076220 (-WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400764C0 (-WLGeneric_TimeoutHandler_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x140031F6C (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140032008 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x1400321E0 (-JobManagerpUnlock@@YAKXZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140065268 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     WPP_SF_q @ 0x1400765BC (WPP_SF_q.c)
 *     WPP_SF_DDqqD @ 0x1400768E8 (WPP_SF_DDqqD.c)
 */

/*
 * Hex-Rays decompilation failed for ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140031D20
 * Reason: Hex-Rays returned no pseudocode for 0x140031D20
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140031D20: mov     [rsp+arg_8], rbx
 * 0000000140031D25: mov     [rsp+arg_10], rbp
 * 0000000140031D2A: push    rdi
 * 0000000140031D2B: sub     rsp, 40h
 * 0000000140031D2F: xor     edi, edi
 * 0000000140031D31: lea     rbp, WPP_GLOBAL_Control
 * 0000000140031D38: mov     [rsp+48h+arg_0], rdi
 * 0000000140031D3D: mov     rbx, rcx
 * 0000000140031D40: test    rdi, rdi
 * 0000000140031D43: jnz     short loc_140031D5C
 * 0000000140031D45: lea     rdx, [rsp+48h+arg_0]; void **
 * 0000000140031D4A: mov     rcx, rbx; struct _StateMachineCallContext *
 * 0000000140031D4D: call    ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z; WlStateMachine_Exit_GetContext(_StateMachineCallContext *,void * *)
 * 0000000140031D52: mov     rdi, [rsp+48h+arg_0]
 * 0000000140031D57: test    rdi, rdi
 * 0000000140031D5A: jz      short loc_140031DB3
 * 0000000140031D5C: cmp     dword ptr [rbx+44h], 13h
 * 0000000140031D60: jnz     short loc_140031D6C
 * 0000000140031D62: xor     edx, edx; void *
 * 0000000140031D64: mov     rcx, rbx; struct _StateMachineCallContext *
 * 0000000140031D67: call    ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z; WlStateMachine_Execute_SetContext(_StateMachineCallContext *,void *)
 * 0000000140031D6C: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140031D73: cmp     rcx, rbp
 * 0000000140031D76: jz      short loc_140031D9F
 * 0000000140031D78: test    dword ptr [rcx+1Ch], 20000h
 * 0000000140031D7F: jz      short loc_140031D9F
 * 0000000140031D81: cmp     byte ptr [rcx+19h], 5
 * 0000000140031D85: jb      short loc_140031D9F
 * 0000000140031D87: mov     rcx, [rcx+10h]
 * 0000000140031D8B: lea     r8, WPP_e31df871862d39b6632ebd99df26eb06_Traceguids
 * 0000000140031D92: mov     edx, 27h ; '''
 * 0000000140031D97: mov     r9, rdi
 * 0000000140031D9A: call    WPP_SF_q
 * 0000000140031D9F: xor     edx, edx; unsigned int
 * 0000000140031DA1: mov     rcx, rdi; struct _WINLOGON_JOB *
 * 0000000140031DA4: call    ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z; TerminateJob(_WINLOGON_JOB *,ulong)
 * 0000000140031DA9: test    rdi, rdi
 * 0000000140031DAC: jz      short loc_140031DB3
 * 0000000140031DAE: or      edx, 0FFFFFFFFh
 * 0000000140031DB1: jmp     short loc_140031DB8
 * 0000000140031DB3: mov     edx, 7D0h; dwMilliseconds
 * 0000000140031DB8: mov     rcx, [rbx+20h]; hHandle
 * 0000000140031DBC: call    cs:__imp_WaitForSingleObject
 * 0000000140031DC3: nop     dword ptr [rax+rax+00h]
 * 0000000140031DC8: cmp     eax, 0FFFFFFFFh
 * 0000000140031DCB: jz      short loc_140031DDA
 * 0000000140031DCD: cmp     eax, 102h
 * 0000000140031DD2: jz      loc_140031D40
 * 0000000140031DD8: jmp     short loc_140031E20
 * 0000000140031DDA: mov     rax, cs:WPP_GLOBAL_Control
 * 0000000140031DE1: cmp     rax, rbp
 * 0000000140031DE4: jz      short loc_140031E20
 * 0000000140031DE6: test    dword ptr [rax+1Ch], 20000h
 * 0000000140031DED: jz      short loc_140031E20
 * 0000000140031DEF: cmp     byte ptr [rax+19h], 2
 * 0000000140031DF3: jb      short loc_140031E20
 * 0000000140031DF5: call    cs:__imp_GetLastError
 * 0000000140031DFC: nop     dword ptr [rax+rax+00h]
 * 0000000140031E01: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140031E08: lea     r8, WPP_e31df871862d39b6632ebd99df26eb06_Traceguids
 * 0000000140031E0F: mov     edx, 28h ; '('
 * 0000000140031E14: mov     r9d, eax
 * 0000000140031E17: mov     rcx, [rcx+10h]
 * 0000000140031E1B: call    WPP_SF_d
 * 0000000140031E20: test    rdi, rdi
 * 0000000140031E23: jz      short loc_140031E54
 * 0000000140031E25: lea     rcx, ?JobManagerLock@@3U_RTL_CRITICAL_SECTION@@A; CriticalSection
 * 0000000140031E2C: call    cs:__imp_RtlEnterCriticalSection
 * 0000000140031E33: nop     dword ptr [rax+rax+00h]
 * 0000000140031E38: mov     ecx, eax; Status
 * 0000000140031E3A: call    cs:__imp_RtlNtStatusToDosError
 * 0000000140031E41: nop     dword ptr [rax+rax+00h]
 * 0000000140031E46: cmp     cs:?JobManagerIsStarted@@3HA, 0; int JobManagerIsStarted
 * 0000000140031E4D: jnz     short loc_140031E65
 * 0000000140031E4F: call    ?JobManagerpUnlock@@YAKXZ; JobManagerpUnlock(void)
 * 0000000140031E54: mov     rbx, [rsp+48h+arg_8]
 * 0000000140031E59: mov     rbp, [rsp+48h+arg_10]
 * 0000000140031E5E: add     rsp, 40h
 * 0000000140031E62: pop     rdi
 * 0000000140031E63: retn
 * 0000000140031E65: mov     rcx, [rdi+18h]; hObject
 * 0000000140031E69: test    rcx, rcx
 * 0000000140031E6C: jz      short loc_140031E7A
 * 0000000140031E6E: call    cs:__imp_CloseHandle
 * 0000000140031E75: nop     dword ptr [rax+rax+00h]
 * 0000000140031E7A: mov     rcx, [rdi+20h]; hObject
 * 0000000140031E7E: test    rcx, rcx
 * 0000000140031E81: jz      short loc_140031E8F
 * 0000000140031E83: call    cs:__imp_CloseHandle
 * 0000000140031E8A: nop     dword ptr [rax+rax+00h]
 * 0000000140031E8F: mov     rcx, [rdi]
 * 0000000140031E92: cmp     [rcx+8], rdi
 * 0000000140031E96: jnz     loc_140031F5E
 * 0000000140031E9C: mov     rax, [rdi+8]
 * 0000000140031EA0: cmp     [rax], rdi
 * 0000000140031EA3: jnz     loc_140031F5E
 * 0000000140031EA9: mov     [rax], rcx
 * 0000000140031EAC: mov     [rcx+8], rax
 * 0000000140031EB0: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140031EB7: cmp     rcx, rbp
 * 0000000140031EBA: jz      short loc_140031EFD
 * 0000000140031EBC: test    dword ptr [rcx+1Ch], 200h
 * 0000000140031EC3: jz      short loc_140031EFD
 * 0000000140031EC5: cmp     byte ptr [rcx+19h], 4
 * 0000000140031EC9: jb      short loc_140031EFD
 * 0000000140031ECB: mov     eax, [rdi+30h]
 * 0000000140031ECE: mov     edx, 0Eh
 * 0000000140031ED3: mov     r9d, [rdi+10h]
 * 0000000140031ED7: mov     rcx, [rcx+10h]
 * 0000000140031EDB: mov     [rsp+48h+var_10], eax
 * 0000000140031EDF: mov     rax, [rdi+20h]
 * 0000000140031EE3: mov     [rsp+48h+var_18], rax
 * 0000000140031EE8: mov     rax, [rdi+18h]
 * 0000000140031EEC: mov     [rsp+48h+var_20], rax
 * 0000000140031EF1: mov     eax, [rdi+14h]
 * 0000000140031EF4: mov     [rsp+48h+var_28], eax
 * 0000000140031EF8: call    WPP_SF_DDqqD
 * 0000000140031EFD: and     dword ptr [rdi+34h], 0
 * 0000000140031F01: lea     rcx, ?JobManagerLock@@3U_RTL_CRITICAL_SECTION@@A; CriticalSection
 * 0000000140031F08: mov     rbx, [rdi+28h]
 * 0000000140031F0C: call    cs:__imp_RtlLeaveCriticalSection
 * 0000000140031F13: nop     dword ptr [rax+rax+00h]
 * 0000000140031F18: mov     ecx, eax; Status
 * 0000000140031F1A: call    cs:__imp_RtlNtStatusToDosError
 * 0000000140031F21: nop     dword ptr [rax+rax+00h]
 * 0000000140031F26: or      rdx, 0FFFFFFFFFFFFFFFFh; CompletionEvent
 * 0000000140031F2A: mov     rcx, rbx; WaitHandle
 * 0000000140031F2D: call    cs:__imp_UnregisterWaitEx
 * 0000000140031F34: nop     dword ptr [rax+rax+00h]
 * 0000000140031F39: call    cs:__imp_GetProcessHeap
 * 0000000140031F40: nop     dword ptr [rax+rax+00h]
 * 0000000140031F45: mov     r8, rdi; lpMem
 * 0000000140031F48: xor     edx, edx; dwFlags
 * 0000000140031F4A: mov     rcx, rax; hHeap
 * 0000000140031F4D: call    cs:__imp_HeapFree
 * 0000000140031F54: nop     dword ptr [rax+rax+00h]
 * 0000000140031F59: jmp     loc_140031E54
 * 0000000140031F5E: mov     ecx, 3
 * 0000000140031F63: int     29h; Win8: RtlFailFast(ecx)
 */
