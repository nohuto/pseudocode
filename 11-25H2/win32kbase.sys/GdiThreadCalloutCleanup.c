/*
 * XREFs of GdiThreadCalloutCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?W32GetThreadWin32Thread@@YAPEAU_W32THREAD@@PEAU_ETHREAD@@@Z
 */

__int64 __fastcall GdiThreadCalloutCleanup(struct _ETHREAD *a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  __int64 v2; // rcx

  ThreadWin32Thread = W32GetThreadWin32Thread(a1);
  v2 = -8LL;
  if ( ThreadWin32Thread )
  {
    v2 = (__int64)ThreadWin32Thread;
  }
  return DxDdThreadCallout(v2 + 392, 0LL);
}
