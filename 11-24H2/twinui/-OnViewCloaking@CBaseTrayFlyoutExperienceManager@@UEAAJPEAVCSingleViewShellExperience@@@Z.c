/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802110E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021257C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180219880 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180219880.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802110E0
 * Reason: Hex-Rays returned no pseudocode for 0x1802110E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802110E0: push    rbx
 * 00000001802110E2: sub     rsp, 40h
 * 00000001802110E6: mov     edx, [rcx+148h]
 * 00000001802110EC: mov     rbx, rcx
 * 00000001802110EF: mov     r8d, 51h ; 'Q'
 * 00000001802110F5: test    edx, edx
 * 00000001802110F7: jz      short loc_18021111E
 * 00000001802110F9: sub     edx, 1
 * 00000001802110FC: jz      short loc_180211116
 * 00000001802110FE: sub     edx, 1
 * 0000000180211101: jz      short loc_18021110E
 * 0000000180211103: cmp     edx, 1
 * 0000000180211106: jnz     short loc_180211124
 * 0000000180211108: lea     r8d, [rdx+4Fh]
 * 000000018021110C: jmp     short loc_180211124
 * 000000018021110E: mov     r8d, 4Eh ; 'N'
 * 0000000180211114: jmp     short loc_180211124
 * 0000000180211116: mov     r8d, 4Fh ; 'O'
 * 000000018021111C: jmp     short loc_180211124
 * 000000018021111E: mov     r8d, 4Dh ; 'M'
 * 0000000180211124: mov     rdx, [rbx+30h]
 * 0000000180211128: lea     rax, [rcx+170h]
 * 000000018021112F: mov     [rsp+48h+var_10], rax
 * 0000000180211134: bts     r8d, 1Dh
 * 0000000180211139: and     [rsp+48h+var_18], 0
 * 000000018021113F: add     rcx, 128h
 * 0000000180211146: and     [rsp+48h+var_20], 0
 * 000000018021114C: xor     r9d, r9d
 * 000000018021114F: and     [rsp+48h+var_28], 0
 * 0000000180211155: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018021115A: test    eax, eax
 * 000000018021115C: jns     short loc_180211177
 * 000000018021115E: mov     rcx, [rsp+48h]; this
 * 0000000180211163: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018021116A: mov     r9d, eax; char *
 * 000000018021116D: mov     edx, 170h; void *
 * 0000000180211172: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180211177: lea     rcx, [rbx-30h]; this
 * 000000018021117B: xor     edx, edx; int
 * 000000018021117D: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180211182: xor     eax, eax
 * 0000000180211184: add     rsp, 40h
 * 0000000180211188: pop     rbx
 * 0000000180211189: retn
 */
