/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140031BAC
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400151D8 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x140043590 (-MprCancelNotification@@YAXXZ.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400542C0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140076600 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400898D8 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14008D088 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008E1B0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?JobManagerpUnlock@@YAKXZ @ 0x1400321E0 (-JobManagerpUnlock@@YAKXZ.c)
 *     WPP_SF_DDqqD @ 0x1400768E8 (WPP_SF_DDqqD.c)
 */

/*
 * Hex-Rays decompilation failed for ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140031BAC
 * Reason: Hex-Rays returned no pseudocode for 0x140031BAC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000140031BAC: mov     [rsp+arg_0], rbx
 * 0000000140031BB1: mov     [rsp+arg_8], rsi
 * 0000000140031BB6: push    rdi
 * 0000000140031BB7: sub     rsp, 40h
 * 0000000140031BBB: mov     rbx, [rcx]
 * 0000000140031BBE: mov     rdi, rcx
 * 0000000140031BC1: lea     rcx, ?JobManagerLock@@3U_RTL_CRITICAL_SECTION@@A; CriticalSection
 * 0000000140031BC8: mov     esi, edx
 * 0000000140031BCA: call    cs:__imp_RtlEnterCriticalSection
 * 0000000140031BD1: nop     dword ptr [rax+rax+00h]
 * 0000000140031BD6: mov     ecx, eax; Status
 * 0000000140031BD8: call    cs:__imp_RtlNtStatusToDosError
 * 0000000140031BDF: nop     dword ptr [rax+rax+00h]
 * 0000000140031BE4: cmp     cs:?JobManagerIsStarted@@3HA, 0; int JobManagerIsStarted
 * 0000000140031BEB: jnz     short loc_140031C03
 * 0000000140031BED: call    ?JobManagerpUnlock@@YAKXZ; JobManagerpUnlock(void)
 * 0000000140031BF2: mov     rbx, [rsp+48h+arg_0]
 * 0000000140031BF7: mov     rsi, [rsp+48h+arg_8]
 * 0000000140031BFC: add     rsp, 40h
 * 0000000140031C00: pop     rdi
 * 0000000140031C01: retn
 * 0000000140031C03: mov     rcx, [rbx+18h]; hObject
 * 0000000140031C07: test    rcx, rcx
 * 0000000140031C0A: jz      short loc_140031C18
 * 0000000140031C0C: call    cs:__imp_CloseHandle
 * 0000000140031C13: nop     dword ptr [rax+rax+00h]
 * 0000000140031C18: mov     rcx, [rbx+20h]; hObject
 * 0000000140031C1C: test    rcx, rcx
 * 0000000140031C1F: jz      short loc_140031C2D
 * 0000000140031C21: call    cs:__imp_CloseHandle
 * 0000000140031C28: nop     dword ptr [rax+rax+00h]
 * 0000000140031C2D: mov     rcx, [rbx]
 * 0000000140031C30: cmp     [rcx+8], rbx
 * 0000000140031C34: jnz     loc_140031D11
 * 0000000140031C3A: mov     rax, [rbx+8]
 * 0000000140031C3E: cmp     [rax], rbx
 * 0000000140031C41: jnz     loc_140031D11
 * 0000000140031C47: mov     [rax], rcx
 * 0000000140031C4A: mov     [rcx+8], rax
 * 0000000140031C4E: mov     rcx, cs:WPP_GLOBAL_Control
 * 0000000140031C55: lea     rax, WPP_GLOBAL_Control
 * 0000000140031C5C: cmp     rcx, rax
 * 0000000140031C5F: jz      short loc_140031CA2
 * 0000000140031C61: test    dword ptr [rcx+1Ch], 200h
 * 0000000140031C68: jz      short loc_140031CA2
 * 0000000140031C6A: cmp     byte ptr [rcx+19h], 4
 * 0000000140031C6E: jb      short loc_140031CA2
 * 0000000140031C70: mov     eax, [rbx+30h]
 * 0000000140031C73: mov     edx, 0Eh
 * 0000000140031C78: mov     r9d, [rbx+10h]
 * 0000000140031C7C: mov     rcx, [rcx+10h]
 * 0000000140031C80: mov     [rsp+48h+var_10], eax
 * 0000000140031C84: mov     rax, [rbx+20h]
 * 0000000140031C88: mov     [rsp+48h+var_18], rax
 * 0000000140031C8D: mov     rax, [rbx+18h]
 * 0000000140031C91: mov     [rsp+48h+var_20], rax
 * 0000000140031C96: mov     eax, [rbx+14h]
 * 0000000140031C99: mov     [rsp+48h+var_28], eax
 * 0000000140031C9D: call    WPP_SF_DDqqD
 * 0000000140031CA2: and     dword ptr [rbx+34h], 0
 * 0000000140031CA6: lea     rcx, ?JobManagerLock@@3U_RTL_CRITICAL_SECTION@@A; CriticalSection
 * 0000000140031CAD: mov     rbx, [rbx+28h]
 * 0000000140031CB1: call    cs:__imp_RtlLeaveCriticalSection
 * 0000000140031CB8: nop     dword ptr [rax+rax+00h]
 * 0000000140031CBD: mov     ecx, eax; Status
 * 0000000140031CBF: call    cs:__imp_RtlNtStatusToDosError
 * 0000000140031CC6: nop     dword ptr [rax+rax+00h]
 * 0000000140031CCB: neg     esi
 * 0000000140031CCD: mov     rcx, rbx; WaitHandle
 * 0000000140031CD0: sbb     rdx, rdx
 * 0000000140031CD3: neg     rdx
 * 0000000140031CD6: dec     rdx; CompletionEvent
 * 0000000140031CD9: call    cs:__imp_UnregisterWaitEx
 * 0000000140031CE0: nop     dword ptr [rax+rax+00h]
 * 0000000140031CE5: mov     rbx, [rdi]
 * 0000000140031CE8: call    cs:__imp_GetProcessHeap
 * 0000000140031CEF: nop     dword ptr [rax+rax+00h]
 * 0000000140031CF4: mov     r8, rbx; lpMem
 * 0000000140031CF7: xor     edx, edx; dwFlags
 * 0000000140031CF9: mov     rcx, rax; hHeap
 * 0000000140031CFC: call    cs:__imp_HeapFree
 * 0000000140031D03: nop     dword ptr [rax+rax+00h]
 * 0000000140031D08: and     qword ptr [rdi], 0
 * 0000000140031D0C: jmp     loc_140031BF2
 * 0000000140031D11: mov     ecx, 3
 * 0000000140031D16: int     29h; Win8: RtlFailFast(ecx)
 */
