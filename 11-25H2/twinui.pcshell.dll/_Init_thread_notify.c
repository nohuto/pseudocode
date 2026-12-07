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
  if ( qword_18095A4D8 )
  {
    return qword_18095A4D8(&unk_18095A498);
  }
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}
