/*
 * XREFs of IsEditionComputeInjectorUIPISupported
 * Callers:
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IsEditionComputeInjectorUIPISupported()
{
  __int64 (*v0)(void); // rax

  v0 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6904LL);
  if ( v0 )
  {
    return v0();
  }
  else
  {
    return 3221225659LL;
  }
}
