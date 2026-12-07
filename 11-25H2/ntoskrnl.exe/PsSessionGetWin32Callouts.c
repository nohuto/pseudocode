/*
 * XREFs of PsSessionGetWin32Callouts
 * Callers:
 *     ExpWin32CloseProcedure
 *     ExpWin32DeleteProcedure
 *     ExpWin32OkayToCloseProcedure
 *     ExpWin32OpenProcedure
 *     ExpWin32ParseProcedure
 *     KeUserModeCallback
 *     PfpQueryGpuUtilization
 *     PsApplyDeepFreezeOptimizations
 *     PsConvertToGuiThread
 *     PsInvokeWin32Callout
 *     PspExitLastThread
 *     PspExitThread
 * Callees:
 *     <none>
 */

_RTL_RUN_ONCE *PsSessionGetWin32Callouts()
{
  __int64 v0; // rdx
  _RTL_RUN_ONCE *result; // rax

  if ( (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 )
  {
    return &PsWin32CallBack;
  }
  v0 = *(_QWORD *)(KeGetCurrentThread()->ApcState.Process[1].CycleTime + 120);
  if ( !v0 )
  {
    return &PsWin32NullCallBack;
  }
  result = &PsWin32CallBack;
  if ( v0 == 1 )
  {
    return &PsWin32NullCallBack;
  }
  return result;
}
