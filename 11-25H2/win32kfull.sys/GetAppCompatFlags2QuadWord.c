/*
 * XREFs of GetAppCompatFlags2QuadWord
 * Callers:
 *     ?IsWindowNCRenderingEnabled@@YA_NPEBUtagWND@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?WantDirectPromotion@@YAHAEBUtagPOINTER_INFO@@PEAK@Z
 *     InitializeMonitorInfo
 *     InternalSetTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAppCompatFlags2QuadWord(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax

  if ( !a1 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(0LL, a2);
    if ( CurrentThreadWin32Thread )
    {
      a1 = *CurrentThreadWin32Thread;
    }
    else
    {
      a1 = 0LL;
    }
  }
  return *(_QWORD *)(a1 + 696);
}
