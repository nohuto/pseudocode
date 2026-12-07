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
 * jz      short loc_1406CCB3E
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
 * jz      short loc_1406CCB7F
 * test    byte ptr [rbp+0F0h], 1
 * jz      short loc_1406CCB7F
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
 * jz      short loc_1406CCBF3
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 8
 * jz      short loc_1406CCC1B
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:858h
 * test    edx, 2
 * jz      loc_1406CCD5E
 * call    loc_1406CCD3A
 * add     rsp, 8
 * call    loc_1406CCD43
 * add     rsp, 8
 * call    loc_1406CCC2C
 * add     rsp, 8
 * call    loc_1406CCC35
 * add     rsp, 8
 * call    loc_1406CCC3E
 * add     rsp, 8
 * call    loc_1406CCC47
 * add     rsp, 8
 * call    loc_1406CCC50
 * add     rsp, 8
 * call    loc_1406CCC59
 * add     rsp, 8
 * call    loc_1406CCC62
 * add     rsp, 8
 * call    loc_1406CCC6B
 * add     rsp, 8
 * call    loc_1406CCC74
 * add     rsp, 8
 * call    loc_1406CCC7D
 * add     rsp, 8
 * call    loc_1406CCC86
 * add     rsp, 8
 * call    loc_1406CCC8F
 * add     rsp, 8
 * call    loc_1406CCC98
 * add     rsp, 8
 * call    loc_1406CCCA1
 * add     rsp, 8
 * call    loc_1406CCCAA
 * add     rsp, 8
 * call    loc_1406CCCB3
 * add     rsp, 8
 * call    loc_1406CCCBC
 * add     rsp, 8
 * call    loc_1406CCCC5
 * add     rsp, 8
 * call    loc_1406CCCCE
 * add     rsp, 8
 * call    loc_1406CCCD7
 * add     rsp, 8
 * call    loc_1406CCCE0
 * add     rsp, 8
 * call    loc_1406CCCE9
 * add     rsp, 8
 * call    loc_1406CCCF2
 * add     rsp, 8
 * call    loc_1406CCCFB
 * add     rsp, 8
 * call    loc_1406CCD04
 * add     rsp, 8
 * call    loc_1406CCD0D
 * add     rsp, 8
 * call    loc_1406CCD16
 * add     rsp, 8
 * call    loc_1406CCD1F
 * add     rsp, 8
 * call    loc_1406CCD28
 * add     rsp, 8
 * call    loc_1406CCD31
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CCD5E
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    edx, 80h
 * jz      short loc_1406CCD6E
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
 * jz      loc_1406CCE6A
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
 * jz      short loc_1406CCE14
 * call    KiSynchronizeUserIsolationDomainExit
 * test    byte ptr [rbx+3], 3
 * jz      short loc_1406CCE1F
 * call    KiSaveDebugRegisterState
 * test    byte ptr [rbx+3], 24h
 * jz      short loc_1406CCE62
 * sti
 * mov     [rbx+90h], rsp
 * mov     rcx, rsp
 * call    PsSyscallProviderDispatch
 * cmp     al, 1
 * jz      short loc_1406CCE62
 * mov     rax, [rbp-50h]
 * jl      short loc_1406CCE53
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
 * jz      short loc_1406CCECE
 * test    dword ptr [rbx+78h], 200000h
 * jz      short loc_1406CCECB
 * lea     r11, KeServiceDescriptorTableFilter
 * mov     r10, r11
 * cmp     eax, [r10+rdi+10h]
 * jnb     loc_1406CD7A1
 * mov     r10, [r10+rdi]
 * movsxd  r11, dword ptr [r10+rax*4]
 * mov     rax, r11
 * sar     r11, 4
 * add     r10, r11
 * cmp     edi, 20h ; ' '
 * jnz     short loc_1406CCF40
 * mov     r11, [rbx+0F0h]
 * cmp     dword ptr [r11+1740h], 0
 * jz      short loc_1406CCF40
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
 * jz      short loc_1406CCF80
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
 * jnz     loc_1406CD860
 * test    dword ptr cs:PerfGlobalGroupMask+8, 40h
 * jnz     loc_1406CD8D4
 * mov     rax, r10
 * call    rax
 * nop     dword ptr [rax]
 * inc     dword ptr gs:2EB8h
 * mov     rbx, [rbp+0C0h]
 * mov     rdi, [rbp+0C8h]
 * mov     rsi, [rbp+0D0h]
 * mov     r11, gs:188h
 * test    byte ptr [rbp+0F0h], 1
 * jz      loc_1406CD458
 * mov     rcx, cr8
 * or      cl, [r11+24Ah]
 * or      ecx, [r11+1E4h]
 * jnz     loc_1406CD80B
 * cmp     byte ptr [r11+232h], 1
 * jnz     loc_1406CD840
 * cli
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CD0ED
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
 * jmp     short loc_1406CD082
 * test    byte ptr [rcx+3], 80h
 * jz      short loc_1406CD108
 * mov     [rbp-50h], rax
 * call    KiSynchronizeUserIsolationDomainEntry
 * test    eax, eax
 * mov     rax, [rbp-50h]
 * jnz     loc_1406CD082
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CD122
 * mov     [rbp-50h], rax
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rax, [rbp-50h]
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CD172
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
 * jz      short loc_1406CD19F
 * mov     [rbp-50h], rax
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CD19B
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * mov     rax, [rbp-50h]
 * ldmxcsr dword ptr [rbp-54h]
 * xor     r10, r10
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406CD1F1
 * mov     [rbp-50h], rax
 * call    KiRestoreDebugRegisterState
 * mov     rax, gs:188h
 * mov     rax, [rax+0B8h]
 * mov     rax, [rax+168h]
 * or      rax, rax
 * jz      short loc_1406CD1ED
 * cmp     word ptr [rbp+0F0h], 33h ; '3'
 * jnz     short loc_1406CD1ED
 * mov     r10, [rbp+0E8h]
 * mov     [rbp+0E8h], rax
 * mov     rax, [rbp-50h]
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CD22B
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CD22B
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     [rbp-50h], rax
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CD25E
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CD279
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CD3C1
 * call    loc_1406CD39D
 * add     rsp, 8
 * call    loc_1406CD3A6
 * add     rsp, 8
 * call    loc_1406CD28F
 * add     rsp, 8
 * call    loc_1406CD298
 * add     rsp, 8
 * call    loc_1406CD2A1
 * add     rsp, 8
 * call    loc_1406CD2AA
 * add     rsp, 8
 * call    loc_1406CD2B3
 * add     rsp, 8
 * call    loc_1406CD2BC
 * add     rsp, 8
 * call    loc_1406CD2C5
 * add     rsp, 8
 * call    loc_1406CD2CE
 * add     rsp, 8
 * call    loc_1406CD2D7
 * add     rsp, 8
 * call    loc_1406CD2E0
 * add     rsp, 8
 * call    loc_1406CD2E9
 * add     rsp, 8
 * call    loc_1406CD2F2
 * add     rsp, 8
 * call    loc_1406CD2FB
 * add     rsp, 8
 * call    loc_1406CD304
 * add     rsp, 8
 * call    loc_1406CD30D
 * add     rsp, 8
 * call    loc_1406CD316
 * add     rsp, 8
 * call    loc_1406CD31F
 * add     rsp, 8
 * call    loc_1406CD328
 * add     rsp, 8
 * call    loc_1406CD331
 * add     rsp, 8
 * call    loc_1406CD33A
 * add     rsp, 8
 * call    loc_1406CD343
 * add     rsp, 8
 * call    loc_1406CD34C
 * add     rsp, 8
 * call    loc_1406CD355
 * add     rsp, 8
 * call    loc_1406CD35E
 * add     rsp, 8
 * call    loc_1406CD367
 * add     rsp, 8
 * call    loc_1406CD370
 * add     rsp, 8
 * call    loc_1406CD379
 * add     rsp, 8
 * call    loc_1406CD382
 * add     rsp, 8
 * call    loc_1406CD38B
 * add     rsp, 8
 * call    loc_1406CD394
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CD3C1
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CD3DA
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
 * jz      short loc_1406CD43C
 * clrssbsy qword ptr [r9]
 * xor     r9, r9
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CD452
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
 * jnz     loc_1406CD80B
 * cmp     byte ptr [rbx+232h], 1
 * jnz     loc_1406CD840
 * cli
 * mov     [rbp-50h], rax
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+0C2h], 3
 * jz      short loc_1406CD4E5
 * mov     ecx, 1
 * mov     cr8, rcx
 * sti
 * call    KiInitiateUserApc
 * mov     ecx, 0
 * mov     cr8, rcx
 * cli
 * jmp     short loc_1406CD4B8
 * test    byte ptr gs:860h, 2
 * jz      short loc_1406CD4F7
 * xor     ecx, ecx
 * call    KiUpdateStibpPairing
 * mov     rcx, gs:188h
 * test    dword ptr [rcx], 8000000h
 * jz      short loc_1406CD50D
 * call    KiRestoreSetContextState
 * mov     rcx, gs:188h
 * test    byte ptr [rcx+2], 1
 * jz      short loc_1406CD52A
 * call    KiCopyCounters
 * mov     rcx, gs:188h
 * cmp     word ptr [rbp+80h], 0
 * jz      short loc_1406CD539
 * call    KiRestoreDebugRegisterState
 * mov     rcx, gs:188h
 * bt      dword ptr [rcx+74h], 16h
 * jnb     short loc_1406CD573
 * xor     ecx, ecx
 * rdsspq  rcx
 * mov     r8, gs:9D28h
 * add     r8, 8
 * cmp     rcx, r8
 * jnz     short loc_1406CD573
 * mov     rcx, gs:9D20h
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * mov     byte ptr gs:85Eh, 0
 * movzx   eax, word ptr gs:86Ch
 * cmp     gs:866h, ax
 * jz      short loc_1406CD5A2
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * btr     word ptr gs:858h, 2
 * jnb     short loc_1406CD5BD
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * btr     word ptr gs:858h, 5
 * jnb     loc_1406CD705
 * call    loc_1406CD6E1
 * add     rsp, 8
 * call    loc_1406CD6EA
 * add     rsp, 8
 * call    loc_1406CD5D3
 * add     rsp, 8
 * call    loc_1406CD5DC
 * add     rsp, 8
 * call    loc_1406CD5E5
 * add     rsp, 8
 * call    loc_1406CD5EE
 * add     rsp, 8
 * call    loc_1406CD5F7
 * add     rsp, 8
 * call    loc_1406CD600
 * add     rsp, 8
 * call    loc_1406CD609
 * add     rsp, 8
 * call    loc_1406CD612
 * add     rsp, 8
 * call    loc_1406CD61B
 * add     rsp, 8
 * call    loc_1406CD624
 * add     rsp, 8
 * call    loc_1406CD62D
 * add     rsp, 8
 * call    loc_1406CD636
 * add     rsp, 8
 * call    loc_1406CD63F
 * add     rsp, 8
 * call    loc_1406CD648
 * add     rsp, 8
 * call    loc_1406CD651
 * add     rsp, 8
 * call    loc_1406CD65A
 * add     rsp, 8
 * call    loc_1406CD663
 * add     rsp, 8
 * call    loc_1406CD66C
 * add     rsp, 8
 * call    loc_1406CD675
 * add     rsp, 8
 * call    loc_1406CD67E
 * add     rsp, 8
 * call    loc_1406CD687
 * add     rsp, 8
 * call    loc_1406CD690
 * add     rsp, 8
 * call    loc_1406CD699
 * add     rsp, 8
 * call    loc_1406CD6A2
 * add     rsp, 8
 * call    loc_1406CD6AB
 * add     rsp, 8
 * call    loc_1406CD6B4
 * add     rsp, 8
 * call    loc_1406CD6BD
 * add     rsp, 8
 * call    loc_1406CD6C6
 * add     rsp, 8
 * call    loc_1406CD6CF
 * add     rsp, 8
 * call    loc_1406CD6D8
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406CD705
 * mov     al, 20h ; ' '
 * incsspq rax
 * test    word ptr gs:858h, 100h
 * jz      short loc_1406CD71E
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
 * jz      short loc_1406CD78A
 * jmp     KiKernelExit
 * test    word ptr gs:858h, 200h
 * jz      short loc_1406CD79C
 * verw    [rsp-158h+arg_170]
 * swapgs
 * iretq
 * cmp     edi, 20h ; ' '
 * jnz     short loc_1406CD801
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
 * jnb     short loc_1406CD801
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
 * jnz     short loc_1406CD830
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
 * jmp     loc_1406CD028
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
 * jmp     loc_1406CD028
 * retn
 */
