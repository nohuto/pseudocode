/*
 * XREFs of _Init_thread_notify
 * Callers:
 *     _Init_thread_footer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int Init_thread_notify()
{
  if ( qword_1801D4E20 )
  {
    return qword_1801D4E20(&unk_1801D4DE0);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
