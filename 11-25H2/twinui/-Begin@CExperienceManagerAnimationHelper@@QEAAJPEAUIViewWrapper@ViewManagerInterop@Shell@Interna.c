/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180218368
 * Callers:
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18027E960 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x1802183C0 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_1802183C0.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180218368
 * Reason: Hex-Rays returned no pseudocode for 0x180218368
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180218368: mov     rax, rsp
 * 000000018021836B: push    rbx
 * 000000018021836C: sub     rsp, 40h
 * 0000000180218370: and     qword ptr [rax-10h], 0
 * 0000000180218375: xor     r9d, r9d
 * 0000000180218378: and     qword ptr [rax-18h], 0
 * 000000018021837D: mov     r8d, 2000001Ah
 * 0000000180218383: and     qword ptr [rax-20h], 0
 * 0000000180218388: and     qword ptr [rax-28h], 0
 * 000000018021838D: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180218392: mov     ebx, eax
 * 0000000180218394: test    eax, eax
 * 0000000180218396: jns     short loc_1802183B1
 * 0000000180218398: mov     rcx, [rsp+48h]; this
 * 000000018021839D: lea     r8, aShellTwinuiExp_3; "shell\\twinui\\experiencemanagers\\core"...
 * 00000001802183A4: mov     r9d, eax; char *
 * 00000001802183A7: mov     edx, 63h ; 'c'; void *
 * 00000001802183AC: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000001802183B1: mov     eax, ebx
 * 00000001802183B3: add     rsp, 40h
 * 00000001802183B7: pop     rbx
 * 00000001802183B8: retn
 */
