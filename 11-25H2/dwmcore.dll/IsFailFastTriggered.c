/*
 * XREFs of ?IsFailFastTriggered@@YA_NXZ
 * Callers:
 *     ??1CFailFastError@@QEAA@XZ
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool IsFailFastTriggered(void)
{
  char v0; // bl

  v0 = 0;
  if ( g_dwFailFastForThreadId )
  {
    return g_dwFailFastForThreadId == GetCurrentThreadId();
  }
  return v0;
}
