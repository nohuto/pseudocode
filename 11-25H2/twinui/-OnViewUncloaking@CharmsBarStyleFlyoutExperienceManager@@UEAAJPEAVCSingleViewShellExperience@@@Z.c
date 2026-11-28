/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802106E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021118C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802183C0 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802183C0.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802106E0
 * Reason: Hex-Rays returned no pseudocode for 0x1802106E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802106E0: mov     r11, rsp
 * 00000001802106E3: push    rbx
 * 00000001802106E4: sub     rsp, 40h
 * 00000001802106E8: mov     rbx, rcx
 * 00000001802106EB: lea     rax, [rcx+170h]
 * 00000001802106F2: mov     [r11-10h], rax
 * 00000001802106F6: add     rcx, 108h
 * 00000001802106FD: and     qword ptr [r11-18h], 0
 * 0000000180210702: xor     r9d, r9d
 * 0000000180210705: and     qword ptr [r11-20h], 0
 * 000000018021070A: mov     r8d, 20002Ah
 * 0000000180210710: mov     rdx, [rbx+30h]
 * 0000000180210714: and     qword ptr [r11-28h], 0
 * 0000000180210719: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018021071E: test    eax, eax
 * 0000000180210720: jns     short loc_18021073B
 * 0000000180210722: mov     rcx, [rsp+48h]; this
 * 0000000180210727: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018021072E: mov     r9d, eax; char *
 * 0000000180210731: mov     edx, 467h; void *
 * 0000000180210736: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018021073B: lea     rcx, [rbx-30h]; this
 * 000000018021073F: mov     edx, 1; int
 * 0000000180210744: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180210749: xor     eax, eax
 * 000000018021074B: add     rsp, 40h
 * 000000018021074F: pop     rbx
 * 0000000180210750: retn
 */
