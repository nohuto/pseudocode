/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020FEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021118C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802183C0 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802183C0.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020FEB0
 * Reason: Hex-Rays returned no pseudocode for 0x18020FEB0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018020FEB0: push    rbx
 * 000000018020FEB2: sub     rsp, 40h
 * 000000018020FEB6: mov     edx, [rcx+148h]
 * 000000018020FEBC: mov     rbx, rcx
 * 000000018020FEBF: mov     r8d, 51h ; 'Q'
 * 000000018020FEC5: test    edx, edx
 * 000000018020FEC7: jz      short loc_18020FEEE
 * 000000018020FEC9: sub     edx, 1
 * 000000018020FECC: jz      short loc_18020FEE6
 * 000000018020FECE: sub     edx, 1
 * 000000018020FED1: jz      short loc_18020FEDE
 * 000000018020FED3: cmp     edx, 1
 * 000000018020FED6: jnz     short loc_18020FEF4
 * 000000018020FED8: lea     r8d, [rdx+4Fh]
 * 000000018020FEDC: jmp     short loc_18020FEF4
 * 000000018020FEDE: mov     r8d, 4Eh ; 'N'
 * 000000018020FEE4: jmp     short loc_18020FEF4
 * 000000018020FEE6: mov     r8d, 4Fh ; 'O'
 * 000000018020FEEC: jmp     short loc_18020FEF4
 * 000000018020FEEE: mov     r8d, 4Dh ; 'M'
 * 000000018020FEF4: mov     rdx, [rbx+30h]
 * 000000018020FEF8: lea     rax, [rcx+170h]
 * 000000018020FEFF: mov     [rsp+48h+var_10], rax
 * 000000018020FF04: bts     r8d, 1Dh
 * 000000018020FF09: and     [rsp+48h+var_18], 0
 * 000000018020FF0F: add     rcx, 128h
 * 000000018020FF16: and     [rsp+48h+var_20], 0
 * 000000018020FF1C: xor     r9d, r9d
 * 000000018020FF1F: and     [rsp+48h+var_28], 0
 * 000000018020FF25: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018020FF2A: test    eax, eax
 * 000000018020FF2C: jns     short loc_18020FF47
 * 000000018020FF2E: mov     rcx, [rsp+48h]; this
 * 000000018020FF33: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018020FF3A: mov     r9d, eax; char *
 * 000000018020FF3D: mov     edx, 170h; void *
 * 000000018020FF42: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018020FF47: lea     rcx, [rbx-30h]; this
 * 000000018020FF4B: xor     edx, edx; int
 * 000000018020FF4D: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018020FF52: xor     eax, eax
 * 000000018020FF54: add     rsp, 40h
 * 000000018020FF58: pop     rbx
 * 000000018020FF59: retn
 */
