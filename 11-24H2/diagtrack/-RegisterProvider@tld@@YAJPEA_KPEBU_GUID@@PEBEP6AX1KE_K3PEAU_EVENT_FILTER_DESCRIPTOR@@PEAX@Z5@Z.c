/*
 * XREFs of ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800B1308
 * Callers:
 *     ??$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z @ 0x1800B0FC4 (--$Init@_W@Provider@tld@@AEAAXPEB_WPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1800B1308
 * Reason: Hex-Rays returned no pseudocode for 0x1800B1308
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800B1308: mov     r11, rsp
 * 00000001800B130B: mov     [r11+8], rbx
 * 00000001800B130F: mov     [r11+10h], rsi
 * 00000001800B1313: mov     [r11+20h], r9
 * 00000001800B1317: push    rdi
 * 00000001800B1318: sub     rsp, 20h
 * 00000001800B131C: mov     rax, rdx
 * 00000001800B131F: lea     r9, [r11+20h]; RegHandle
 * 00000001800B1323: mov     rdi, r8
 * 00000001800B1326: lea     rdx, ?EnableCallback@Provider@tld@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z; EnableCallback
 * 00000001800B132D: mov     r8, [rsp+28h+CallbackContext]; CallbackContext
 * 00000001800B1332: mov     rsi, rcx
 * 00000001800B1335: xor     ebx, ebx
 * 00000001800B1337: mov     rcx, rax; ProviderId
 * 00000001800B133A: mov     [r11+20h], rbx
 * 00000001800B133E: call    cs:__imp_EventRegister
 * 00000001800B1345: nop     dword ptr [rax+rax+00h]
 * 00000001800B134A: test    eax, eax
 * 00000001800B134C: jnz     short loc_1800B1384
 * 00000001800B134E: movzx   r9d, word ptr [rdi]
 * 00000001800B1352: lea     edx, [rbx+2]
 * 00000001800B1355: mov     rcx, [rsp+28h+arg_18]
 * 00000001800B135A: mov     r8, rdi
 * 00000001800B135D: call    cs:__imp_EventSetInformation
 * 00000001800B1364: nop     dword ptr [rax+rax+00h]
 * 00000001800B1369: mov     rcx, [rsp+28h+arg_18]
 * 00000001800B136E: mov     eax, ebx
 * 00000001800B1370: mov     rbx, [rsp+28h+arg_0]
 * 00000001800B1375: mov     [rsi], rcx
 * 00000001800B1378: mov     rsi, [rsp+28h+arg_8]
 * 00000001800B137D: add     rsp, 20h
 * 00000001800B1381: pop     rdi
 * 00000001800B1382: retn
 * 00000001800B1384: jle     short loc_1800B1391
 * 00000001800B1386: movzx   ebx, ax
 * 00000001800B1389: or      ebx, 80070000h
 * 00000001800B138F: jmp     short loc_1800B1369
 * 00000001800B1391: mov     ebx, eax
 * 00000001800B1393: jmp     short loc_1800B1369
 */
