/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021118C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802183C0 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802183C0.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020FF70
 * Reason: Hex-Rays returned no pseudocode for 0x18020FF70
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020FF70: mov     r11, rsp
 * 000000018020FF73: push    rbx
 * 000000018020FF74: sub     rsp, 40h
 * 000000018020FF78: mov     rbx, rcx
 * 000000018020FF7B: lea     rax, [rcx+170h]
 * 000000018020FF82: mov     [r11-10h], rax
 * 000000018020FF86: add     rcx, 128h
 * 000000018020FF8D: and     qword ptr [r11-18h], 0
 * 000000018020FF92: xor     r9d, r9d
 * 000000018020FF95: and     qword ptr [r11-20h], 0
 * 000000018020FF9A: mov     r8d, 2000002Ah
 * 000000018020FFA0: mov     rdx, [rbx+30h]
 * 000000018020FFA4: and     qword ptr [r11-28h], 0
 * 000000018020FFA9: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020FFAE: test    eax, eax
 * 000000018020FFB0: jns     short loc_18020FFCB
 * 000000018020FFB2: mov     rcx, [rsp+48h]; this
 * 000000018020FFB7: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020FFBE: mov     r9d, eax; char *
 * 000000018020FFC1: mov     edx, 45Bh; void *
 * 000000018020FFC6: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020FFCB: lea     rcx, [rbx-30h]; this
 * 000000018020FFCF: xor     edx, edx; int
 * 000000018020FFD1: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020FFD6: xor     eax, eax
 * 000000018020FFD8: add     rsp, 40h
 * 000000018020FFDC: pop     rbx
 * 000000018020FFDD: retn
 */
