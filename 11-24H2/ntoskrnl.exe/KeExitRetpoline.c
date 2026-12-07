/*
 * XREFs of KeExitRetpoline
 * Callers:
 *     CcBcbProfiler
 *     FsRtlTruncateSmallMcb
 *     KeUserModeCallback
 *     KiDispatchCallout
 *     KiLockServiceTable
 *     KiOptimizeSpecCtrlSettingsWorker
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_14050BBC0
 *     sub_14050D440
 *     sub_14051C2E0
 *     sub_1406A4B60
 *     sub_14070FF20
 * Callees:
 *     __guard_retpoline_exit
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 */

/*
 * Hex-Rays decompilation failed for KeExitRetpoline
 * Reason: call analysis failed
 * Fallback: raw IDA disassembly follows.
 *
 * push    rbx
 * sub     rsp, 20h
 * mov     rax, qword ptr cs:KiSpeculationFeatures
 * bt      rax, 29h ; ')'
 * jnb     short loc_140467489
 * call    KeDisableInterrupts
 * mov     rcx, gs:20h
 * mov     bl, al
 * or      byte ptr [rcx+6DEh], 1
 * test    byte ptr [rcx+6DEh], 2
 * jnz     short loc_140467485
 * call    __guard_retpoline_exit
 * test    bl, bl
 * jnz     short loc_140467493
 * lfence
 * add     rsp, 20h
 * pop     rbx
 * retn
 * mov     rcx, gs:20h
 * mov     r8, [rcx+8EB8h]
 * test    r8, r8
 * jnz     short loc_1404674AB
 * sti
 * jmp     short loc_140467489
 * prefetchw byte ptr [r8]
 * mov     eax, [r8]
 * mov     edx, eax
 * btr     edx, 15h
 * lock cmpxchg [r8], edx
 * jnz     short loc_1404674B2
 * bt      eax, 15h
 * jnb     short loc_1404674A8
 * call    KiRemoveSystemWorkPriorityKick
 * jmp     short loc_1404674A8
 */
