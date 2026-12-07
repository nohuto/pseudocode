/*
 * XREFs of SwapContext
 * Callers:
 *     KiIdleLoop
 *     KiSwapContext
 *     SwapContext
 * Callees:
 *     EtwTraceContextSwap
 *     HalRequestSoftwareInterrupt
 *     HvlNotifyLongSpinWait
 *     HvlSwitchVirtualAddressSpace
 *     KeBugCheckEx
 *     KeCheckAndApplyBamQos
 *     KiCheckAndApplyCacheIsolation
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearLastBranchRecordStack
 *     KiResetProcessorTraceBuffer
 *     KiRestoreThreadIptState
 *     KiSaveThreadIptState
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiUpdateSpeculationControl
 *     SwapContext
 */

/*
 * Hex-Rays decompilation failed for SwapContext
 * Reason: positive sp value has been found
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbp
 * sub     rsp, 30h
 * prefetchw byte ptr [rsi+71h]
 * mov     [rsp+38h+var_10], cl
 * cmp     byte ptr [rsi+71h], 0
 * jnz     loc_1406C435E
 * mov     byte ptr [rsi+71h], 1
 * mov     eax, cs:KiHresetMask
 * test    eax, eax
 * jz      short loc_1406C3D2C
 * hreset  0
 * mov     eax, cs:KiHwFeedbackResetMask
 * test    eax, eax
 * jz      short loc_1406C3D3F
 * xor     edx, edx
 * mov     ecx, 0C0000502h
 * wrmsr
 * cli
 * mov     rcx, rbx
 * mov     rdx, rsi
 * call    KiStartThreadCycleAccumulationContextSwap
 * inc     dword ptr [rbx+2D3Ch]
 * mov     rbp, cs:KeFeatureBits
 * cmp     cs:KiCacheIsoBitmap, 0
 * jz      short loc_1406C3D73
 * bt      rbp, 2Ch ; ','
 * jnb     short loc_1406C3D73
 * mov     rcx, rbx
 * mov     rdx, rsi
 * call    KiCheckAndApplyCacheIsolation
 * cmp     [rbx+18h], rsi
 * jz      short loc_1406C3D9A
 * movzx   ecx, byte ptr [rsi+204h]
 * mov     eax, [rbx+0ECh]
 * xor     eax, ecx
 * test    eax, 0Fh
 * jz      short loc_1406C3D9A
 * mov     rcx, rbx
 * mov     rdx, rsi
 * call    KeCheckAndApplyBamQos
 * mov     rdx, [rdi+250h]
 * mov     rcx, [rdi+60h]
 * and     rdx, 0FFFFFFFFFFFFFFFDh
 * mov     eax, edx
 * jz      short loc_1406C3DD7
 * shr     rdx, 20h
 * bt      rbp, 26h ; '&'
 * jb      short loc_1406C3DCF
 * bt      rbp, 0Fh
 * jb      short loc_1406C3DD4
 * bt      ebp, 17h
 * jnb     short loc_1406C3DCA
 * xsave   byte ptr [rcx]
 * jmp     short loc_1406C3DD7
 * fxsave  dword ptr [rcx]
 * jmp     short loc_1406C3DD7
 * xsaves  byte ptr [rcx]
 * jmp     short loc_1406C3DD7
 * xsaveopt byte ptr [rcx]
 * stmxcsr dword ptr [rcx+18h]
 * test    eax, 100h
 * jz      short loc_1406C3DF3
 * cmp     cs:KiIptMsrMask, 0
 * jz      short loc_1406C3DF3
 * mov     rcx, rdi
 * call    KiSaveThreadIptState
 * mov     [rdi+58h], rsp
 * mov     rsp, [rsi+58h]
 * test    cs:KiKernelCetEnabled, 1
 * jz      short loc_1406C3E31
 * mov     rcx, [rsi+410h]
 * mov     [rbx+9BA8h], rcx
 * rdsspq  rdx
 * mov     rcx, [rsi+408h]
 * rstorssp qword ptr [rcx]
 * saveprevssp
 * sub     rdx, 8
 * mov     [rdi+408h], rdx
 * mov     rax, [rdi+220h]
 * cmp     qword ptr [rax+310h], 0
 * jz      short loc_1406C3E55
 * mov     ecx, 0C0000100h
 * rdmsr
 * mov     [rdi+678h], eax
 * mov     [rdi+67Ch], edx
 * btr     word ptr gs:85Eh, 0
 * jnb     short loc_1406C3E66
 * or      byte ptr [rdi+7Eh], 1
 * bt      word ptr [rsi+7Eh], 0
 * jnb     short loc_1406C3E77
 * or      byte ptr gs:85Eh, 1
 * and     byte ptr [rsi+7Eh], 0FEh
 * mov     rcx, [rsi+220h]
 * or      cl, [rbx+6E0h]
 * and     cl, 0C2h
 * cmp     rcx, [rdi+220h]
 * jz      short loc_1406C3EA1
 * and     cl, 0C0h
 * call    KiUpdateSpeculationControl
 * jmp     loc_1406C4057
 * movzx   ecx, byte ptr gs:85Eh
 * and     cx, 3
 * cmp     cx, 1
 * jnz     loc_1406C4057
 * cli
 * movzx   eax, word ptr gs:864h
 * cmp     gs:866h, ax
 * jz      short loc_1406C3EDF
 * mov     gs:866h, ax
 * mov     ecx, 48h ; 'H'
 * xor     edx, edx
 * wrmsr
 * movzx   edx, byte ptr gs:85Ah
 * test    edx, 10h
 * jz      short loc_1406C3F07
 * mov     eax, 1
 * xor     edx, edx
 * mov     ecx, 49h ; 'I'
 * wrmsr
 * movzx   edx, byte ptr gs:85Ah
 * test    edx, 40h
 * jz      loc_1406C404A
 * call    loc_1406C4026
 * add     rsp, 8
 * call    loc_1406C402F
 * add     rsp, 8
 * call    loc_1406C3F18
 * add     rsp, 8
 * call    loc_1406C3F21
 * add     rsp, 8
 * call    loc_1406C3F2A
 * add     rsp, 8
 * call    loc_1406C3F33
 * add     rsp, 8
 * call    loc_1406C3F3C
 * add     rsp, 8
 * call    loc_1406C3F45
 * add     rsp, 8
 * call    loc_1406C3F4E
 * add     rsp, 8
 * call    loc_1406C3F57
 * add     rsp, 8
 * call    loc_1406C3F60
 * add     rsp, 8
 * call    loc_1406C3F69
 * add     rsp, 8
 * call    loc_1406C3F72
 * add     rsp, 8
 * call    loc_1406C3F7B
 * add     rsp, 8
 * call    loc_1406C3F84
 * add     rsp, 8
 * call    loc_1406C3F8D
 * add     rsp, 8
 * call    loc_1406C3F96
 * add     rsp, 8
 * call    loc_1406C3F9F
 * add     rsp, 8
 * call    loc_1406C3FA8
 * add     rsp, 8
 * call    loc_1406C3FB1
 * add     rsp, 8
 * call    loc_1406C3FBA
 * add     rsp, 8
 * call    loc_1406C3FC3
 * add     rsp, 8
 * call    loc_1406C3FCC
 * add     rsp, 8
 * call    loc_1406C3FD5
 * add     rsp, 8
 * call    loc_1406C3FDE
 * add     rsp, 8
 * call    loc_1406C3FE7
 * add     rsp, 8
 * call    loc_1406C3FF0
 * add     rsp, 8
 * call    loc_1406C3FF9
 * add     rsp, 8
 * call    loc_1406C4002
 * add     rsp, 8
 * call    loc_1406C400B
 * add     rsp, 8
 * call    loc_1406C4014
 * add     rsp, 8
 * call    loc_1406C401D
 * add     rsp, 8
 * mov     eax, 0DADAh
 * test    byte ptr gs:85Ch, 8
 * jz      short loc_1406C404A
 * mov     al, 20h ; ' '
 * incsspq rax
 * lfence
 * or      byte ptr gs:85Eh, 2
 * sti
 * mov     r14, [rsi+0B8h]
 * cmp     r14, [rdi+0B8h]
 * jz      loc_1406C412A
 * movzx   ecx, byte ptr [rbx+0D1h]
 * movzx   eax, byte ptr [rbx+0D0h]
 * mov     rdx, [r14+80h]
 * lock bts [rdx+rax*8+8], rcx
 * mov     rcx, [r14+28h]
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406C40CD
 * cli
 * bt      ecx, 1
 * jnb     short loc_1406C40A7
 * bts     rcx, 3Fh ; '?'
 * or      dword ptr [rbx+0AE98h], 1
 * mov     [rbx+0AE80h], rcx
 * btr     rcx, 3Fh ; '?'
 * and     dword ptr [rbx+0AE98h], 0FFFFFFFDh
 * bt      dword ptr [r14+160h], 0
 * jnb     short loc_1406C40CC
 * xor     dword ptr [rbx+0AE98h], 3
 * sti
 * test    cs:HvlEnlightenments, 1
 * jz      short loc_1406C40E0
 * call    HvlSwitchVirtualAddressSpace
 * jmp     short loc_1406C4107
 * mov     cr3, rcx
 * test    cs:KiKvaShadow, 1
 * jz      short loc_1406C4107
 * bt      ecx, 1
 * jb      short loc_1406C4107
 * mov     rax, cr4
 * xor     rax, 80h
 * mov     cr4, rax
 * xor     rax, 80h
 * mov     cr4, rax
 * movzx   ecx, byte ptr [rbx+0D1h]
 * movzx   eax, byte ptr [rbx+0D0h]
 * mov     rdx, [rdi+0B8h]
 * mov     rdx, [rdx+80h]
 * lock btr [rdx+rax*8+8], rcx
 * mov     rax, [rsi+28h]
 * test    cs:KiKvaShadow, 1
 * jnz     short loc_1406C4144
 * mov     r15, [rbx-178h]
 * mov     [r15+4], rax
 * jmp     short loc_1406C414B
 * mov     [rbx+0AE88h], rax
 * mov     [rbx+28h], rax
 * test    rax, rax
 * jge     loc_1406C4346
 * cmp     cs:KiCpuTracingFlags, 0
 * jnz     loc_1406C42EF
 * bt      rbp, 37h ; '7'
 * jnb     short loc_1406C418C
 * mov     ecx, 1C4h
 * mov     rax, [rdi+428h]
 * mov     rdx, [rsi+428h]
 * cmp     rax, rdx
 * jz      short loc_1406C418C
 * mov     eax, edx
 * shr     rdx, 20h
 * wrmsr
 * mov     rdx, [rdi+250h]
 * mov     rax, rdx
 * and     rax, 40000h
 * and     rdx, cs:KeEnabledSupervisorXStateFeatures
 * or      rdx, rax
 * or      rdx, [rsi+250h]
 * mov     byte ptr [rdi+71h], 0
 * mov     rcx, [rsi+60h]
 * and     rdx, 0FFFFFFFFFFFFFFFDh
 * mov     eax, edx
 * jz      short loc_1406C41E8
 * shr     rdx, 20h
 * bt      rbp, 29h ; ')'
 * jnb     short loc_1406C41CE
 * test    al, 1
 * jz      short loc_1406C41CE
 * fninit
 * bt      rbp, 26h ; '&'
 * jb      short loc_1406C41E0
 * bt      ebp, 17h
 * jb      short loc_1406C41E5
 * fxrstor dword ptr [rcx]
 * jmp     short loc_1406C41E8
 * xrstors byte ptr [rcx]
 * jmp     short loc_1406C41E8
 * xrstor  byte ptr [rcx]
 * ldmxcsr dword ptr [rcx+18h]
 * test    eax, 100h
 * jz      short loc_1406C4204
 * cmp     cs:KiIptMsrMask, 0
 * jz      short loc_1406C4204
 * mov     rcx, rsi
 * call    KiRestoreThreadIptState
 * bt      dword ptr [rsi+74h], 0Ah
 * jb      loc_1406C42AF
 * mov     rax, [rsi+220h]
 * cmp     qword ptr [rax+310h], 0
 * mov     eax, [rsi+678h]
 * jz      short loc_1406C4231
 * mov     eax, [rsi+0F0h]
 * add     eax, 2000h
 * mov     rcx, [rbx-180h]
 * mov     [rcx+52h], ax
 * shr     eax, 10h
 * mov     [rcx+54h], al
 * mov     [rcx+57h], ah
 * mov     eax, 53h ; 'S'
 * mov     fs, eax
 * mov     eax, [rsi+678h]
 * mov     edx, [rsi+67Ch]
 * mov     ecx, 0C0000100h
 * wrmsr
 * mov     eax, ds
 * mov     edx, es
 * and     eax, edx
 * mov     edx, gs
 * and     eax, edx
 * cmp     ax, 2Bh ; '+'
 * jz      short loc_1406C4282
 * mov     edx, 2Bh ; '+'
 * mov     ds, edx
 * mov     es, edx
 * cli
 * swapgs
 * mov     gs, edx
 * swapgs
 * sti
 * mov     rax, [rsi+0F0h]
 * mov     edx, [rsi+0F4h]
 * mov     [rbx-150h], rax
 * test    byte ptr [rsi+3], 4
 * jz      short loc_1406C42A8
 * mov     eax, [rsi+680h]
 * mov     edx, [rsi+684h]
 * mov     ecx, 0C0000102h
 * wrmsr
 * test    dword ptr [rbx+38BCh], 10001h
 * jnz     short loc_1406C432D
 * inc     dword ptr [rsi+154h]
 * cmp     byte ptr [rsi+0C1h], 1
 * jnz     short loc_1406C42E6
 * movzx   ax, [rsp+38h+var_10]
 * or      ax, [rsi+1E6h]
 * jz      short loc_1406C42E6
 * mov     ecx, 1
 * call    HalRequestSoftwareInterrupt
 * or      rcx, rsp
 * setz    al
 * add     rsp, 30h
 * pop     rbp
 * retn
 * test    dword ptr cs:PerfGlobalGroupMask+4, 4
 * jz      short loc_1406C4306
 * mov     rcx, rdi
 * mov     rdx, rsi
 * call    EtwTraceContextSwap
 * test    cs:KiCpuTracingFlags, 2
 * jz      short loc_1406C4317
 * call    KiClearLastBranchRecordStack
 * test    cs:KiCpuTracingFlags, 4
 * jz      short loc_1406C4328
 * call    KiResetProcessorTraceBuffer
 * jmp     loc_1406C4165
 * xor     r9, r9; BugCheckParameter3
 * mov     [rsp+38h+BugCheckParameter4], r9; BugCheckParameter4
 * mov     r8, rsi; BugCheckParameter2
 * mov     rdx, rdi; BugCheckParameter1
 * mov     ecx, 0B8h; BugCheckCode
 * call    KeBugCheckEx
 * xor     r9, r9; BugCheckParameter3
 * mov     [rsp+38h+BugCheckParameter4], r9; BugCheckParameter4
 * mov     r8, rsi; BugCheckParameter2
 * mov     rdx, rdi; BugCheckParameter1
 * mov     ecx, 1CEh; BugCheckCode
 * call    KeBugCheckEx
 * xor     ebp, ebp
 * inc     ebp
 * test    cs:HvlLongSpinCountMask, ebp
 * jnz     short loc_1406C4386
 * test    cs:HvlEnlightenments, 40h
 * jz      short loc_1406C4386
 * call    KiCheckVpBackingLongSpinWaitHypercall
 * test    al, al
 * jz      short loc_1406C4386
 * mov     ecx, ebp
 * call    HvlNotifyLongSpinWait
 * pause
 * cmp     byte ptr [rsi+71h], 0
 * jz      loc_1406C3D18
 * jmp     short loc_1406C4360
 */
