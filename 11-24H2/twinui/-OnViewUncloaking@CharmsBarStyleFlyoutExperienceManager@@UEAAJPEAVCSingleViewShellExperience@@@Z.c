/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180211910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021257C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180219880 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180219880.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180211910
 * Reason: Hex-Rays returned no pseudocode for 0x180211910
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180211910: mov     r11, rsp
 * 0000000180211913: push    rbx
 * 0000000180211914: sub     rsp, 40h
 * 0000000180211918: mov     rbx, rcx
 * 000000018021191B: lea     rax, [rcx+170h]
 * 0000000180211922: mov     [r11-10h], rax
 * 0000000180211926: add     rcx, 108h
 * 000000018021192D: and     qword ptr [r11-18h], 0
 * 0000000180211932: xor     r9d, r9d
 * 0000000180211935: and     qword ptr [r11-20h], 0
 * 000000018021193A: mov     r8d, 20002Ah
 * 0000000180211940: mov     rdx, [rbx+30h]
 * 0000000180211944: and     qword ptr [r11-28h], 0
 * 0000000180211949: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018021194E: test    eax, eax
 * 0000000180211950: jns     short loc_18021196B
 * 0000000180211952: mov     rcx, [rsp+48h]; this
 * 0000000180211957: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018021195E: mov     r9d, eax; char *
 * 0000000180211961: mov     edx, 46Ah; void *
 * 0000000180211966: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018021196B: lea     rcx, [rbx-30h]; this
 * 000000018021196F: mov     edx, 1; int
 * 0000000180211974: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180211979: xor     eax, eax
 * 000000018021197B: add     rsp, 40h
 * 000000018021197F: pop     rbx
 * 0000000180211980: retn
 */
