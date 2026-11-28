/*
 * XREFs of ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800B1348
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B1004 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800B1348
 * Reason: Hex-Rays returned no pseudocode for 0x1800B1348
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800B1348: mov     r11, rsp
 * 00000001800B134B: mov     [r11+8], rbx
 * 00000001800B134F: mov     [r11+10h], rsi
 * 00000001800B1353: mov     [r11+20h], r9
 * 00000001800B1357: push    rdi
 * 00000001800B1358: sub     rsp, 20h
 * 00000001800B135C: mov     rax, rdx
 * 00000001800B135F: lea     r9, [r11+20h]; RegHandle
 * 00000001800B1363: mov     rdi, r8
 * 00000001800B1366: lea     rdx, ?EnableCallback@Provider@tld@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z; EnableCallback
 * 00000001800B136D: mov     r8, [rsp+28h+CallbackContext]; CallbackContext
 * 00000001800B1372: mov     rsi, rcx
 * 00000001800B1375: xor     ebx, ebx
 * 00000001800B1377: mov     rcx, rax; ProviderId
 * 00000001800B137A: mov     [r11+20h], rbx
 * 00000001800B137E: call    cs:__imp_EventRegister
 * 00000001800B1385: nop     dword ptr [rax+rax+00h]
 * 00000001800B138A: test    eax, eax
 * 00000001800B138C: jnz     short loc_1800B13C4
 * 00000001800B138E: movzx   r9d, word ptr [rdi]
 * 00000001800B1392: lea     edx, [rbx+2]
 * 00000001800B1395: mov     rcx, [rsp+28h+arg_18]
 * 00000001800B139A: mov     r8, rdi
 * 00000001800B139D: call    cs:__imp_EventSetInformation
 * 00000001800B13A4: nop     dword ptr [rax+rax+00h]
 * 00000001800B13A9: mov     rcx, [rsp+28h+arg_18]
 * 00000001800B13AE: mov     eax, ebx
 * 00000001800B13B0: mov     rbx, [rsp+28h+arg_0]
 * 00000001800B13B5: mov     [rsi], rcx
 * 00000001800B13B8: mov     rsi, [rsp+28h+arg_8]
 * 00000001800B13BD: add     rsp, 20h
 * 00000001800B13C1: pop     rdi
 * 00000001800B13C2: retn
 * 00000001800B13C4: jle     short loc_1800B13D1
 * 00000001800B13C6: movzx   ebx, ax
 * 00000001800B13C9: or      ebx, 80070000h
 * 00000001800B13CF: jmp     short loc_1800B13A9
 * 00000001800B13D1: mov     ebx, eax
 * 00000001800B13D3: jmp     short loc_1800B13A9
 */
