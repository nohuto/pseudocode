/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1801E8EE0 )
  {
    return qword_1801E8EE0(&unk_1801E8EA0);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
