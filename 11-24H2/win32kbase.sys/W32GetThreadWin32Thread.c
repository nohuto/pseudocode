/*
 * XREFs of ?W32GetThreadWin32Thread@@YAPEAU_W32THREAD@@PEAU_ETHREAD@@@Z
 * Callers:
 *     GdiThreadCallout
 *     GdiThreadCalloutCleanup
 * Callees:
 *     <none>
 */

struct _W32THREAD *__fastcall W32GetThreadWin32Thread(struct _ETHREAD *a1)
{
  __int64 v1; // rbx
  __int64 ThreadWin32Thread; // rax

  v1 = 0LL;
  ThreadWin32Thread = PsGetThreadWin32Thread((__int64)a1);
  if ( ThreadWin32Thread )
  {
    return *(struct _W32THREAD **)ThreadWin32Thread;
  }
  return (struct _W32THREAD *)v1;
}
