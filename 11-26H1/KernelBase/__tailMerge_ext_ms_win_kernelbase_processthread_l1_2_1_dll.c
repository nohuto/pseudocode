/*
 * XREFs of __tailMerge_ext_ms_win_kernelbase_processthread_l1_2_1_dll @ 0x180133BB0
 * Callers:
 *     __imp_load_BasepCreateProcessAsUserInsideSecurityEnvironment @ 0x180133C2F (__imp_load_BasepCreateProcessAsUserInsideSecurityEnvironment.c)
 *     __imp_load_BasepBrokerSandboxedCreateProcess @ 0x180133F1F (__imp_load_BasepBrokerSandboxedCreateProcess.c)
 *     __imp_load_BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled @ 0x180134004 (__imp_load_BasepSandboxEngineCreateProcessHooks_IsSandboxedLaunchSignaled.c)
 *     __imp_load_BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal @ 0x180134016 (__imp_load_BasepSandboxEngineCreateProcessHooks_SetMsixPackageSignal.c)
 *     __imp_load_BaseMarkProcessTokenForInstallers @ 0x180134179 (__imp_load_BaseMarkProcessTokenForInstallers.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180100DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernelbase_processthread_l1_2_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernelbase_processthread_l1_2_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
