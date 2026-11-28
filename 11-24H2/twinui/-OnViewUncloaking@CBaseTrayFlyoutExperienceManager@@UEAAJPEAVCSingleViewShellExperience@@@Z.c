/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180211850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021257C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180219880 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180219880.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180211850
 * Reason: Hex-Rays returned no pseudocode for 0x180211850
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180211850: push    rbx
 * 0000000180211852: sub     rsp, 40h
 * 0000000180211856: mov     edx, [rcx+148h]
 * 000000018021185C: mov     rbx, rcx
 * 000000018021185F: mov     r8d, 51h ; 'Q'
 * 0000000180211865: test    edx, edx
 * 0000000180211867: jz      short loc_18021188E
 * 0000000180211869: sub     edx, 1
 * 000000018021186C: jz      short loc_180211886
 * 000000018021186E: sub     edx, 1
 * 0000000180211871: jz      short loc_18021187E
 * 0000000180211873: cmp     edx, 1
 * 0000000180211876: jnz     short loc_180211894
 * 0000000180211878: lea     r8d, [rdx+4Eh]
 * 000000018021187C: jmp     short loc_180211894
 * 000000018021187E: mov     r8d, 4Dh ; 'M'
 * 0000000180211884: jmp     short loc_180211894
 * 0000000180211886: mov     r8d, 50h ; 'P'
 * 000000018021188C: jmp     short loc_180211894
 * 000000018021188E: mov     r8d, 4Eh ; 'N'
 * 0000000180211894: mov     rdx, [rbx+30h]
 * 0000000180211898: lea     rax, [rcx+170h]
 * 000000018021189F: mov     [rsp+48h+var_10], rax
 * 00000001802118A4: bts     r8d, 15h
 * 00000001802118A9: and     [rsp+48h+var_18], 0
 * 00000001802118AF: add     rcx, 108h
 * 00000001802118B6: and     [rsp+48h+var_20], 0
 * 00000001802118BC: xor     r9d, r9d
 * 00000001802118BF: and     [rsp+48h+var_28], 0
 * 00000001802118C5: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 00000001802118CA: test    eax, eax
 * 00000001802118CC: jns     short loc_1802118E7
 * 00000001802118CE: mov     rcx, [rsp+48h]; this
 * 00000001802118D3: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000001802118DA: mov     r9d, eax; char *
 * 00000001802118DD: mov     edx, 18Eh; void *
 * 00000001802118E2: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000001802118E7: lea     rcx, [rbx-30h]; this
 * 00000001802118EB: mov     edx, 1; int
 * 00000001802118F0: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 00000001802118F5: xor     eax, eax
 * 00000001802118F7: add     rsp, 40h
 * 00000001802118FB: pop     rbx
 * 00000001802118FC: retn
 */
