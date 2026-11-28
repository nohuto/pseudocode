/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210620
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021118C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802183C0 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802183C0.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210620
 * Reason: Hex-Rays returned no pseudocode for 0x180210620
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180210620: push    rbx
 * 0000000180210622: sub     rsp, 40h
 * 0000000180210626: mov     edx, [rcx+148h]
 * 000000018021062C: mov     rbx, rcx
 * 000000018021062F: mov     r8d, 51h ; 'Q'
 * 0000000180210635: test    edx, edx
 * 0000000180210637: jz      short loc_18021065E
 * 0000000180210639: sub     edx, 1
 * 000000018021063C: jz      short loc_180210656
 * 000000018021063E: sub     edx, 1
 * 0000000180210641: jz      short loc_18021064E
 * 0000000180210643: cmp     edx, 1
 * 0000000180210646: jnz     short loc_180210664
 * 0000000180210648: lea     r8d, [rdx+4Eh]
 * 000000018021064C: jmp     short loc_180210664
 * 000000018021064E: mov     r8d, 4Dh ; 'M'
 * 0000000180210654: jmp     short loc_180210664
 * 0000000180210656: mov     r8d, 50h ; 'P'
 * 000000018021065C: jmp     short loc_180210664
 * 000000018021065E: mov     r8d, 4Eh ; 'N'
 * 0000000180210664: mov     rdx, [rbx+30h]
 * 0000000180210668: lea     rax, [rcx+170h]
 * 000000018021066F: mov     [rsp+48h+var_10], rax
 * 0000000180210674: bts     r8d, 15h
 * 0000000180210679: and     [rsp+48h+var_18], 0
 * 000000018021067F: add     rcx, 108h
 * 0000000180210686: and     [rsp+48h+var_20], 0
 * 000000018021068C: xor     r9d, r9d
 * 000000018021068F: and     [rsp+48h+var_28], 0
 * 0000000180210695: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018021069A: test    eax, eax
 * 000000018021069C: jns     short loc_1802106B7
 * 000000018021069E: mov     rcx, [rsp+48h]; this
 * 00000001802106A3: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000001802106AA: mov     r9d, eax; char *
 * 00000001802106AD: mov     edx, 18Eh; void *
 * 00000001802106B2: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000001802106B7: lea     rcx, [rbx-30h]; this
 * 00000001802106BB: mov     edx, 1; int
 * 00000001802106C0: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 00000001802106C5: xor     eax, eax
 * 00000001802106C7: add     rsp, 40h
 * 00000001802106CB: pop     rbx
 * 00000001802106CC: retn
 */
