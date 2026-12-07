/*
 * XREFs of ?MilFailFastForHR@@YAXJPEBX@Z
 * Callers:
 *     ??1CFailFastError@@QEAA@XZ
 *     ?FailFastOnMalformedPacket@CComposition@@KAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?WilFailFastHook@@YA_NAEBUFailureInfo@wil@@@Z
 *     ModuleFailFastForHRESULT
 * Callees:
 *     ?IsOOM@@YA_NJ@Z
 *     memset_0
 */

void __fastcall MilFailFastForHR(DWORD a1, void *a2)
{
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-A8h] BYREF

  if ( IsOOM(a1) )
  {
    TerminateProcessOnMemoryExhaustion(0LL);
  }
  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = a1;
  pExceptionRecord.ExceptionAddress = a2;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
  MEMORY[0] = 0;
}
