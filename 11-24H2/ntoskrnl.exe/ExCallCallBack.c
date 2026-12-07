/*
 * XREFs of ExCallCallBack
 * Callers:
 *     ExpWin32CloseProcedure
 *     ExpWin32DeleteProcedure
 *     ExpWin32OkayToCloseProcedure
 *     ExpWin32OpenProcedure
 *     ExpWin32ParseProcedure
 *     PfpQueryGpuUtilization
 *     PsApplyDeepFreezeOptimizations
 *     PsConvertToGuiThread
 *     PspExitLastThread
 *     PspExitThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 */

__int64 __fastcall ExCallCallBack(signed __int64 *a1)
{
  _EX_RUNDOWN_REF *v2; // rdi
  unsigned int v3; // ebx

  v2 = ExReferenceCallBackBlock(a1);
  if ( v2 )
  {
    v3 = guard_dispatch_icall_no_overrides(v2[2].Count);
    ExDereferenceCallBackBlock(a1, v2);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
