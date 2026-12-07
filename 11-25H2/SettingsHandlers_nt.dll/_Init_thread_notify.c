/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_abort
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_18042BDB0 )
  {
    return qword_18042BDB0(&unk_18042BD70);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
