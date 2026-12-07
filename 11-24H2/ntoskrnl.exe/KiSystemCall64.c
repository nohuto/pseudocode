/*
 * XREFs of KiSystemCall64
 * Callers:
 *     KiSystemCall64
 * Callees:
 *     KiBugCheckDispatch
 *     KiConvertToGuiThread
 *     KiCopyCounters
 *     KiExceptionDispatch
 *     KiFlushBhbDuringTrapEntryOrExit
 *     KiInitiateUserApc
 *     KiKernelExit
 *     KiKernelSysretExit
 *     KiRestoreDebugRegisterState
 *     KiRestoreSetContextState
 *     KiSaveDebugRegisterState
 *     KiSynchronizeUserIsolationDomainEntry
 *     KiSynchronizeUserIsolationDomainExit
 *     KiSystemCall64
 *     KiTrackSystemCallEntry
 *     KiTrackSystemCallExit
 *     KiUpdateStibpPairing
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 *     PsInvokeWin32Callout
 *     PsSyscallProviderDispatch
 */

/*
 * Hex-Rays decompilation failed for KiSystemCall64
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * swapgs
 * mov     gs:10h, rsp
 * mov     rsp, gs:1A8h
 * push    2Bh ; '+'
 * push    qword ptr gs:10h
 * push    r11
 * push    33h ; '3'
 * push    rcx
 * mov     rcx, gs:9D28h
 * test    rcx, rcx
 * jz      short loc_1406CF03E
 * setssbsy
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     rcx, r10
 * sub     rsp, 8
 * push    rbp
 * sub     rsp, 158h
 * lea     rbp, [rsp+190h+var_110]
 * mov     [rbp+0C0h], rbx
 * mov     [rbp+0C8h], rdi
 * mov     [rbp+0D0h], rsi
 * test    byte ptr cs:KeSmapEnabled, 0FFh
 * jz      short loc_1406CF07F
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CF07F
 * stac
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     rcx, gs:188h
 * mov     rcx, [rcx+220h]
 * mov     rcx, [rcx+760h]
 * mov     gs:850h, rcx
 * mov     cx, gs:862h
 * mov     gs:864h, cx
 * mov     cl, gs:858h
 * mov     gs:85Ah, cl
 * movzx   eax, word ptr gs:868h
 * cmp     gs:866h, ax
 * jz      short loc_1406CF0F3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CF11B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CF25E
 * call    loc_1406CF23A
 * add     rsp, 8
 * call    loc_1406CF243
 * add     rsp, 8
 * call    loc_1406CF12C
 * add     rsp, 8
 * call    loc_1406CF135
 * add     rsp, 8
 * call    loc_1406CF13E
 * add     rsp, 8
 * call    loc_1406CF147
 * add     rsp, 8
 * call    loc_1406CF150
 * add     rsp, 8
 * call    loc_1406CF159
 * add     rsp, 8
 * call    loc_1406CF162
 * add     rsp, 8
 * call    loc_1406CF16B
 * add     rsp, 8
 * call    loc_1406CF174
 * add     rsp, 8
 * call    loc_1406CF17D
 * add     rsp, 8
 * call    loc_1406CF186
 * add     rsp, 8
 * call    loc_1406CF18F
 * add     rsp, 8
 * call    loc_1406CF198
 * add     rsp, 8
 * call    loc_1406CF1A1
 * add     rsp, 8
 * call    loc_1406CF1AA
 * add     rsp, 8
 * call    loc_1406CF1B3
 * add     rsp, 8
 * call    loc_1406CF1BC
 * add     rsp, 8
 * call    loc_1406CF1C5
 * add     rsp, 8
 * call    loc_1406CF1CE
 * add     rsp, 8
 * call    loc_1406CF1D7
 * add     rsp, 8
 * call    loc_1406CF1E0
 * add     rsp, 8
 * call    loc_1406CF1E9
 * add     rsp, 8
 * call    loc_1406CF1F2
 * add     rsp, 8
 * call    loc_1406CF1FB
 * add     rsp, 8
 * call    loc_1406CF204
 * add     rsp, 8
 * call    loc_1406CF20D
 * add     rsp, 8
 * call    loc_1406CF216
 * add     rsp, 8
 * call    loc_1406CF21F
 * add     rsp, 8
 * call    loc_1406CF228
 * add     rsp, 8
 * call    loc_1406CF231
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CF25E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CF26E
 * lfence
 * call    KiFlushBhbDuringTrapEntryOrExit
 * lfence
 * mov     byte ptr gs:85Eh, 0
 * cmp     cs:KiUserCetPl3SspCanonicalizeUpperMask, 0
 * jz      short KiSystemServiceUser
 * mov     ecx, 6A7h
 * rdmsr
 * cmp     edx, 0
 * jz      short KiSystemServiceUser
 * mov     ecx, edx
 * and     edx, cs:KiUserCetPl3SspCanonicalizeUpperMask
 * cmp     edx, ecx
 * jz      short KiSystemServiceUser
 * mov     ecx, 6A7h
 * wrmsr
 * mov     byte ptr [rbp-55h], 2
 * mov     byte ptr [rbp-58h], 1
 * mov     rbx, gs:188h
 * mov     byte ptr [rbx+232h], 1
 * prefetchw byte ptr [rbx+90h]
 * stmxcsr dword ptr [rbp-54h]
 * ldmxcsr dword ptr gs:180h
 * cmp     byte ptr [rbx+3], 0
 * mov     word ptr [rbp+80h], 0
 * jz      loc_1406CF36A
 * mov     [rbp-38h], r8
 * mov     [rbp-30h], r9
 * mov     [rbp-20h], r10
 * mov     [rbp-28h], r10
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm1
 * movaps  xmmword ptr [rbp+10h], xmm2
 * movaps  xmmword ptr [rbp+20h], xmm3
 * movaps  xmmword ptr [rbp+30h], xmm4
 * movaps  xmmword ptr [rbp+40h], xmm5
 * test    byte ptr [rbx+3], 80h
 * jz      short loc_1406CF314
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr [rbx+3], 3
 * jz      short loc_1406CF31F
 * call    KiSaveDebugRegisterState
 * test    byte ptr [rbx+3], 24h
 * jz      short loc_1406CF362
 * sti
 * mov     [rbx+90h], rsp
 * mov     rcx, rsp
 * call    PsSyscallProviderDispatch
 * cmp     al, 1
 * jz      short loc_1406CF362
 * mov     rax, [rbp-50h]
 * jl      short loc_1406CF353
 * mov     ecx, 0C000001Ch
 * xor     edx, edx
 * mov     r8, [rbp+0E8h]
 * call    KiExceptionDispatch
 * int     3; Trap to Debugger
 * test    byte ptr [rbx+3], 4
 * jz      KiSystemServiceExit
 * jmp     KiSystemServiceExitPico
 * mov     r8, [rbp-38h]
 * mov     r9, [rbp-30h]
 * mov     rax, [rbp-50h]
 * mov     rcx, [rbp-48h]
 * mov     rdx, [rbp-40h]
 * sti
 * mov     [rbx+88h], rcx
 * mov     [rbx+80h], eax
 * nop     word ptr [rax+rax+00000000h]
 * mov     [rbx+90h], rsp
 * mov     edi, eax
 * shr     edi, 7
 * and     edi, 20h
 * and     eax, 0FFFh
 * lea     r10, KeServiceDescriptorTable
 * lea     r11, KeServiceDescriptorTableShadow
 * test    dword ptr [rbx+78h], 80h
 * jz      short loc_1406CF3CE
 * test    dword ptr [rbx+78h], 200000h
 * jz      short loc_1406CF3CB
 * lea     r11, KeServiceDescriptorTableFilter
 * mov     r10, r11
 * cmp     eax, [r10+rdi+10h]
 * jnb     loc_1406CFCA1
 * mov     r10, [r10+rdi]
 * movsxd  r11, dword ptr [r10+rax*4]
 * mov     rax, r11
 * sar     r11, 4
 * add     r10, r11
 * cmp     edi, 20h ; ' '
 * jnz     short loc_1406CF440
 * mov     r11, [rbx+0F0h]
 * cmp     dword ptr [r11+1740h], 0
 * jz      short loc_1406CF440
 * mov     [rbp-50h], rax
 * mov     [rbp-48h], rcx
 * mov     [rbp-40h], rdx
 * mov     rbx, r8
 * mov     rdi, r9
 * mov     rsi, r10
 * mov     ecx, 7
 * xor     edx, edx
 * xor     r8, r8
 * xor     r9, r9
 * call    PsInvokeWin32Callout
 * mov     rax, [rbp-50h]
 * mov     rcx, [rbp-48h]
 * mov     rdx, [rbp-40h]
 * mov     r8, rbx
 * mov     r9, rdi
 * mov     r10, rsi
 * nop     dword ptr [rax]
 * and     eax, 0Fh
 * jz      KiSystemServiceCopyEnd
 * shl     eax, 3
 * lea     rsp, [rsp-70h]
 * lea     rdi, [rsp+100h+var_E8]
 * mov     rsi, [rbp+100h]
 * lea     rsi, [rsi+20h]
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CF480
 * cmp     rsi, cs:MmUserProbeAddress
 * cmovnb  rsi, cs:MmUserProbeAddress
 * nop     dword ptr [rax+00000000h]
 * lea     r11, KiSystemServiceCopyEnd
 * sub     r11, rax
 * jmp     r11
 * mov     rax, [rsi+70h]
 * mov     [rdi+70h], rax
 * mov     rax, [rsi+68h]
 * mov     [rdi+68h], rax
 * mov     rax, [rsi+60h]
 * mov     [rdi+60h], rax
 * mov     rax, [rsi+58h]
 * mov     [rdi+58h], rax
 * mov     rax, [rsi+50h]
 * mov     [rdi+50h], rax
 * mov     rax, [rsi+48h]
 * mov     [rdi+48h], rax
 * mov     rax, [rsi+40h]
 * mov     [rdi+40h], rax
 * mov     rax, [rsi+38h]
 * mov     [rdi+38h], rax
 * mov     rax, [rsi+30h]
 * mov     [rdi+30h], rax
 * mov     rax, [rsi+28h]
 * mov     [rdi+28h], rax
 * mov     rax, [rsi+20h]
 * mov     [rdi+20h], rax
 * mov     rax, [rsi+18h]
 * mov     [rdi+18h], rax
 * mov     rax, [rsi+10h]
 * mov     [rdi+10h], rax
 * mov     rax, [rsi+8]
 * mov     [rdi+8], rax
 * test    cs:KiDynamicTraceMask, 1
 * jnz     loc_1406CFD60
 * test    dword ptr cs:PerfGlobalGroupMask+8, 40h
 * jnz     loc_1406CFDD4
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * inc     dword ptr gs:2EB8h
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * mov     r11, gs:188h
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406CF958
 * mov     rcx, cr8
 * or      cl, [r11+24Ah]
 * or      ecx, [r11+1E4h]
 * jnz     loc_1406CFD0B
 * cmp     byte ptr [r11+232h], 1
 * jnz     loc_1406CFD40
 * cli
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CF5ED
 * mov     [rbp-50h], rax
 * xor     eax, eax
 * mov     [rbp-48h], rax
 * mov     [rbp-40h], rax
 * mov     [rbp-38h], rax
 * mov     [rbp-30h], rax
 * mov     [rbp-28h], rax
 * mov     [rbp-20h], rax
 * pxor    xmm0, xmm0
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm0
 * movaps  xmmword ptr [rbp+10h], xmm0
 * movaps  xmmword ptr [rbp+20h], xmm0
 * movaps  xmmword ptr [rbp+30h], xmm0
 * movaps  xmmword ptr [rbp+40h], xmm0
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * cli
 * mov     ecx, 0
 * mov     cr8, rcx
 * mov     rax, [rbp-50h]
 * jmp     short loc_1406CF582
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CF608
 * mov     [rbp-50h], rax
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     loc_1406CF582
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CF622
 * mov     [rbp-50h], rax
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rax, [rbp-50h]
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CF672
 * mov     [rbp-50h], rax
 * xor     eax, eax
 * mov     [rbp-48h], rax
 * mov     [rbp-40h], rax
 * mov     [rbp-38h], rax
 * mov     [rbp-30h], rax
 * mov     [rbp-28h], rax
 * mov     [rbp-20h], rax
 * pxor    xmm0, xmm0
 * movaps  xmmword ptr [rbp-10h], xmm0
 * movaps  xmmword ptr [rbp+0], xmm0
 * movaps  xmmword ptr [rbp+10h], xmm0
 * movaps  xmmword ptr [rbp+20h], xmm0
 * movaps  xmmword ptr [rbp+30h], xmm0
 * movaps  xmmword ptr [rbp+40h], xmm0
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 10000h
 * jz      short loc_1406CF69F
 * mov     [rbp-50h], rax
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CF69B
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * mov     rax, [rbp-50h]
 * ldmxcsr dword ptr [rbp-54h]
 * xor     r10, r10
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406CF6F1
 * mov     [rbp-50h], rax
 * call    KiRestoreDebugRegisterState
 * mov     rax, gs:188h
 * mov     rax, [rax+0B8h]
 * mov     rax, [rax+168h]
 * or      rax, rax
 * jz      short loc_1406CF6ED
 * cmp     word ptr [rbp+0F0h], 33h ; '3'
 * jnz     short loc_1406CF6ED
 * mov     r10, [rbp+0E8h]
 * mov     [rbp+0E8h], rax
 * mov     rax, [rbp-50h]
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CF72B
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CF72B
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     [rbp-50h], rax
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CF75E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CF779
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CF8C1
 * call    loc_1406CF89D
 * add     rsp, 8
 * call    loc_1406CF8A6
 * add     rsp, 8
 * call    loc_1406CF78F
 * add     rsp, 8
 * call    loc_1406CF798
 * add     rsp, 8
 * call    loc_1406CF7A1
 * add     rsp, 8
 * call    loc_1406CF7AA
 * add     rsp, 8
 * call    loc_1406CF7B3
 * add     rsp, 8
 * call    loc_1406CF7BC
 * add     rsp, 8
 * call    loc_1406CF7C5
 * add     rsp, 8
 * call    loc_1406CF7CE
 * add     rsp, 8
 * call    loc_1406CF7D7
 * add     rsp, 8
 * call    loc_1406CF7E0
 * add     rsp, 8
 * call    loc_1406CF7E9
 * add     rsp, 8
 * call    loc_1406CF7F2
 * add     rsp, 8
 * call    loc_1406CF7FB
 * add     rsp, 8
 * call    loc_1406CF804
 * add     rsp, 8
 * call    loc_1406CF80D
 * add     rsp, 8
 * call    loc_1406CF816
 * add     rsp, 8
 * call    loc_1406CF81F
 * add     rsp, 8
 * call    loc_1406CF828
 * add     rsp, 8
 * call    loc_1406CF831
 * add     rsp, 8
 * call    loc_1406CF83A
 * add     rsp, 8
 * call    loc_1406CF843
 * add     rsp, 8
 * call    loc_1406CF84C
 * add     rsp, 8
 * call    loc_1406CF855
 * add     rsp, 8
 * call    loc_1406CF85E
 * add     rsp, 8
 * call    loc_1406CF867
 * add     rsp, 8
 * call    loc_1406CF870
 * add     rsp, 8
 * call    loc_1406CF879
 * add     rsp, 8
 * call    loc_1406CF882
 * add     rsp, 8
 * call    loc_1406CF88B
 * add     rsp, 8
 * call    loc_1406CF894
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CF8C1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CF8DA
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * mov     rax, [rbp-50h]
 * mov     r8, [rbp+100h]
 * mov     r9, [rbp+0D8h]
 * xor     edx, edx
 * pxor    xmm0, xmm0
 * pxor    xmm1, xmm1
 * pxor    xmm2, xmm2
 * pxor    xmm3, xmm3
 * pxor    xmm4, xmm4
 * pxor    xmm5, xmm5
 * mov     rcx, [rbp+0E8h]
 * mov     r11, [rbp+0F8h]
 * test    cs:KiKvaShadow, 1
 * jnz     KiKernelSysretExit
 * mov     rbp, r9
 * mov     rsp, r8
 * xor     r9, r9
 * rdsspq  r9
 * test    r9, r9
 * jz      short loc_1406CF93C
 * clrssbsy qword ptr [r9]
 * xor     r9, r9
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CF952
 * verw    word ptr gs:0B02Ah
 * swapgs
 * sysret
 * mov     rdx, [rbp+0B8h]
 * mov     [r11+90h], rdx
 * mov     dl, [rbp-58h]
 * mov     [r11+232h], dl
 * cli
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * mov     rsp, [rsp+90h+arg_68]
 * sti
 * retn
 * mov     r11, gs:188h
 * mov     rcx, cr8
 * or      cl, [r11+24Ah]
 * or      ecx, [r11+1E4h]
 * jnz     loc_1406CFD0B
 * cmp     byte ptr [rbx+232h], 1
 * jnz     loc_1406CFD40
 * cli
 * mov     [rbp-50h], rax
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CF9E5
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * mov     ecx, 0
 * mov     cr8, rcx
 * cli
 * jmp     short loc_1406CF9B8
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CF9F7
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CFA0D
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CFA2A
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406CFA39
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CFA73
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CFA73
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CFAA2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CFABD
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CFC05
 * call    loc_1406CFBE1
 * add     rsp, 8
 * call    loc_1406CFBEA
 * add     rsp, 8
 * call    loc_1406CFAD3
 * add     rsp, 8
 * call    loc_1406CFADC
 * add     rsp, 8
 * call    loc_1406CFAE5
 * add     rsp, 8
 * call    loc_1406CFAEE
 * add     rsp, 8
 * call    loc_1406CFAF7
 * add     rsp, 8
 * call    loc_1406CFB00
 * add     rsp, 8
 * call    loc_1406CFB09
 * add     rsp, 8
 * call    loc_1406CFB12
 * add     rsp, 8
 * call    loc_1406CFB1B
 * add     rsp, 8
 * call    loc_1406CFB24
 * add     rsp, 8
 * call    loc_1406CFB2D
 * add     rsp, 8
 * call    loc_1406CFB36
 * add     rsp, 8
 * call    loc_1406CFB3F
 * add     rsp, 8
 * call    loc_1406CFB48
 * add     rsp, 8
 * call    loc_1406CFB51
 * add     rsp, 8
 * call    loc_1406CFB5A
 * add     rsp, 8
 * call    loc_1406CFB63
 * add     rsp, 8
 * call    loc_1406CFB6C
 * add     rsp, 8
 * call    loc_1406CFB75
 * add     rsp, 8
 * call    loc_1406CFB7E
 * add     rsp, 8
 * call    loc_1406CFB87
 * add     rsp, 8
 * call    loc_1406CFB90
 * add     rsp, 8
 * call    loc_1406CFB99
 * add     rsp, 8
 * call    loc_1406CFBA2
 * add     rsp, 8
 * call    loc_1406CFBAB
 * add     rsp, 8
 * call    loc_1406CFBB4
 * add     rsp, 8
 * call    loc_1406CFBBD
 * add     rsp, 8
 * call    loc_1406CFBC6
 * add     rsp, 8
 * call    loc_1406CFBCF
 * add     rsp, 8
 * call    loc_1406CFBD8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CFC05
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CFC1E
 * xor     eax, eax
 * xor     edx, edx
 * mov     ecx, 1
 * div     rcx
 * ldmxcsr dword ptr [rbp-54h]
 * movaps  xmm0, xmmword ptr [rbp-10h]
 * movaps  xmm1, xmmword ptr [rbp+0]
 * movaps  xmm2, xmmword ptr [rbp+10h]
 * movaps  xmm3, xmmword ptr [rbp+20h]
 * movaps  xmm4, xmmword ptr [rbp+30h]
 * movaps  xmm5, xmmword ptr [rbp+40h]
 * mov     r11, [rbp-20h]
 * mov     r10, [rbp-28h]
 * mov     r9, [rbp-30h]
 * mov     r8, [rbp-38h]
 * mov     rdx, [rbp-40h]
 * mov     rcx, [rbp-48h]
 * mov     rax, [rbp-50h]
 * mov     rsi, [rbp+0D0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rbx, [rbp+0C0h]
 * mov     rsp, rbp
 * mov     rbp, [rbp+0D8h]
 * add     rsp, 0E8h
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406CFC8A
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CFC9C
 * verw    [rsp-158h+arg_170]
 * swapgs
 * iretq
 * cmp     edi, 20h ; ' '
 * jnz     short loc_1406CFD01
 * mov     [rbp-80h], eax
 * mov     [rbp-78h], rcx
 * mov     [rbp-70h], rdx
 * mov     [rbp-68h], r8
 * mov     [rbp-60h], r9
 * call    KiConvertToGuiThread
 * or      eax, eax
 * mov     eax, [rbp-80h]
 * mov     rcx, [rbp-78h]
 * mov     rdx, [rbp-70h]
 * mov     r8, [rbp-68h]
 * mov     r9, [rbp-60h]
 * mov     [rbx+90h], rsp
 * jz      KiSystemServiceRepeat
 * lea     rdi, AddressWithinSection
 * mov     esi, [rdi+10h]
 * mov     rdi, [rdi]
 * cmp     eax, esi
 * jnb     short loc_1406CFD01
 * lea     rdi, [rdi+rsi*4]
 * movsx   eax, byte ptr [rdi+rax]
 * or      eax, eax
 * jle     KiSystemServiceExit
 * mov     eax, 0C000001Ch
 * jmp     KiSystemServiceExit
 * mov     ecx, 4Ah ; 'J'
 * xor     r9d, r9d
 * mov     r8, cr8
 * or      r8d, r8d
 * jnz     short loc_1406CFD30
 * mov     ecx, 1
 * movzx   r8d, byte ptr [r11+24Ah]
 * mov     r9d, [r11+1E4h]
 * mov     rdx, [rbp+0E8h]
 * mov     r10, rbp
 * call    KiBugCheckDispatch
 * mov     ecx, 1F9h
 * mov     rdx, [rbp+0E8h]
 * movzx   r8d, byte ptr [r11+232h]
 * xor     r9d, r9d
 * xor     r10d, r10d
 * call    KiBugCheckDispatch
 * sub     rsp, 50h
 * mov     [rsp+0E0h+var_C0], rcx
 * mov     [rsp+0E0h+var_B8], rdx
 * mov     [rsp+0E0h+var_B0], r8
 * mov     [rsp+0E0h+var_A8], r9
 * mov     [rsp+0E0h+var_A0], r10
 * mov     rcx, r10
 * mov     rdx, rsp
 * add     rdx, 20h ; ' '
 * mov     r8, 4
 * mov     r9, rsp
 * add     r9, 70h ; 'p'
 * call    KiTrackSystemCallEntry
 * mov     [rbp-60h], rax
 * mov     rcx, [rsp+0E0h+var_C0]
 * mov     rdx, [rsp+0E0h+var_B8]
 * mov     r8, [rsp+0E0h+var_B0]
 * mov     r9, [rsp+0E0h+var_A8]
 * mov     r10, [rsp+0E0h+var_A0]
 * add     rsp, 50h
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * mov     rcx, [rbp-60h]
 * mov     rdx, rax
 * call    KiTrackSystemCallExit
 * jmp     loc_1406CF528
 * sub     rsp, 50h
 * mov     [rsp+0E0h+var_C0], rcx
 * mov     [rsp+0E0h+var_B8], rdx
 * mov     [rsp+0E0h+var_B0], r8
 * mov     [rsp+0E0h+var_A8], r9
 * mov     [rsp+0E0h+var_A0], r10
 * mov     rcx, r10
 * call    PerfInfoLogSysCallEntry
 * mov     rcx, [rsp+0E0h+var_C0]
 * mov     rdx, [rsp+0E0h+var_B8]
 * mov     r8, [rsp+0E0h+var_B0]
 * mov     r9, [rsp+0E0h+var_A8]
 * mov     r10, [rsp+0E0h+var_A0]
 * add     rsp, 50h
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * mov     rcx, rax
 * call    PerfInfoLogSysCallExit
 * jmp     loc_1406CF528
 * retn
 */
