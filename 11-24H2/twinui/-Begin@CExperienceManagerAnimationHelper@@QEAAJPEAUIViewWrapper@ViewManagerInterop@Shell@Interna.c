/*
 * XREFs of ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180219828
 * Callers:
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18027F630 (-_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x180219880 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_180219880.c)
 */

/*
 * Hex-Rays decompilation failed for ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z @ 0x180219828
 * Reason: Hex-Rays returned no pseudocode for 0x180219828
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180219828: mov     rax, rsp
 * 000000018021982B: push    rbx
 * 000000018021982C: sub     rsp, 40h
 * 0000000180219830: and     qword ptr [rax-10h], 0
 * 0000000180219835: xor     r9d, r9d
 * 0000000180219838: and     qword ptr [rax-18h], 0
 * 000000018021983D: mov     r8d, 2000001Ah
 * 0000000180219843: and     qword ptr [rax-20h], 0
 * 0000000180219848: and     qword ptr [rax-28h], 0
 * 000000018021984D: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180219852: mov     ebx, eax
 * 0000000180219854: test    eax, eax
 * 0000000180219856: jns     short loc_180219871
 * 0000000180219858: mov     rcx, [rsp+48h]; this
 * 000000018021985D: lea     r8, aShellTwinuiExp_3; "shell\\twinui\\experiencemanagers\\core"...
 * 0000000180219864: mov     r9d, eax; char *
 * 0000000180219867: mov     edx, 63h ; 'c'; void *
 * 000000018021986C: call    ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000180219871: mov     eax, ebx
 * 0000000180219873: add     rsp, 40h
 * 0000000180219877: pop     rbx
 * 0000000180219878: retn
 */
