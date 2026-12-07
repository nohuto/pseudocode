/*
 * XREFs of GdiThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?W32GetThreadWin32Thread@@YAPEAU_W32THREAD@@PEAU_ETHREAD@@@Z
 *     GrepThreadCallout
 */

__int64 __fastcall GdiThreadCallout(struct _ETHREAD *a1, unsigned int a2)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  __int64 v4; // r9

  ThreadWin32Thread = W32GetThreadWin32Thread(a1);
  return GrepThreadCallout(
           (_QWORD *)(((unsigned __int64)ThreadWin32Thread + 8) & -(__int64)(ThreadWin32Thread != 0LL)),
           a2,
           (__int64)ThreadWin32Thread + 8,
           v4);
}
