/*
 * XREFs of ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802111A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18021257C (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180219880 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180219880.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802111A0
 * Reason: Hex-Rays returned no pseudocode for 0x1802111A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802111A0: mov     r11, rsp
 * 00000001802111A3: push    rbx
 * 00000001802111A4: sub     rsp, 40h
 * 00000001802111A8: mov     rbx, rcx
 * 00000001802111AB: lea     rax, [rcx+170h]
 * 00000001802111B2: mov     [r11-10h], rax
 * 00000001802111B6: add     rcx, 128h
 * 00000001802111BD: and     qword ptr [r11-18h], 0
 * 00000001802111C2: xor     r9d, r9d
 * 00000001802111C5: and     qword ptr [r11-20h], 0
 * 00000001802111CA: mov     r8d, 2000002Ah
 * 00000001802111D0: mov     rdx, [rbx+30h]
 * 00000001802111D4: and     qword ptr [r11-28h], 0
 * 00000001802111D9: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 00000001802111DE: test    eax, eax
 * 00000001802111E0: jns     short loc_1802111FB
 * 00000001802111E2: mov     rcx, [rsp+48h]; this
 * 00000001802111E7: lea     r8, aShellTwinuiExp_8; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000001802111EE: mov     r9d, eax; char *
 * 00000001802111F1: mov     edx, 45Eh; void *
 * 00000001802111F6: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000001802111FB: lea     rcx, [rbx-30h]; this
 * 00000001802111FF: xor     edx, edx; int
 * 0000000180211201: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180211206: xor     eax, eax
 * 0000000180211208: add     rsp, 40h
 * 000000018021120C: pop     rbx
 * 000000018021120D: retn
 */
